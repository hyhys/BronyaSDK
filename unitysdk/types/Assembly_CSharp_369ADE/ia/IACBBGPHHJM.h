#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IACBBGPHHJM_CTOR_OFFSET UNITYSDK_OFFSET(0x178EB5F0)
#define IACBBGPHHJM_GET_RANDOM_OFFSET UNITYSDK_OFFSET(0x178EB5E0)
#define IACBBGPHHJM_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x178EB640)
#define IACBBGPHHJM_EICIFNFMNLI_OFFSET UNITYSDK_OFFSET(0x178EB680)
#define IACBBGPHHJM_GGBHOGKNLAO_OFFSET UNITYSDK_OFFSET(0x178EB760)
#define IACBBGPHHJM_GMPMOBOBHNA_OFFSET UNITYSDK_OFFSET(0x178EB900)
#define IACBBGPHHJM_KFKPGJFAKNJ_OFFSET UNITYSDK_OFFSET(0x178EB9E0)
#define IACBBGPHHJM_BBHLKMHFLKJ_OFFSET UNITYSDK_OFFSET(0x178EBAA0)

namespace offsets {
struct IACBBGPHHJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81748u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_Random_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178EB5F0u;
    static constexpr ::std::uintptr_t kRva_get_u_Random = 0x178EB5E0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x178EB640u;
    static constexpr ::std::uintptr_t kRva_EICIFNFMNLI = 0x178EB680u;
    static constexpr ::std::uintptr_t kRva_GGBHOGKNLAO = 0x178EB760u;
    static constexpr ::std::uintptr_t kRva_GMPMOBOBHNA = 0x178EB900u;
    static constexpr ::std::uintptr_t kRva_KFKPGJFAKNJ = 0x178EB9E0u;
    static constexpr ::std::uintptr_t kRva_BBHLKMHFLKJ = 0x178EBAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IACBBGPHHJM_TypeDefinitionIndex = 81748u;
#pragma pack(push, 1)
class IACBBGPHHJM : public ::Il2CppObject {
public:
    ::System::Random* u_u_Random_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178EB5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACBBGPHHJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACBBGPHHJM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Random = ::System::Random* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Random { static constexpr ::std::uintptr_t rva = 0x178EB5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Random"; using Fn = Fn_get_u_Random; };
    ::System::Random* get_u_Random(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACBBGPHHJM_GET_RANDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Random* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACBBGPHHJM_GET_RANDOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x178EB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACBBGPHHJM_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACBBGPHHJM_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EICIFNFMNLI = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EICIFNFMNLI { static constexpr ::std::uintptr_t rva = 0x178EB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EICIFNFMNLI"; using Fn = Fn_EICIFNFMNLI; };
    ::System::Int32 EICIFNFMNLI(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACBBGPHHJM_EICIFNFMNLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACBBGPHHJM_EICIFNFMNLI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GGBHOGKNLAO = ::System::Void (*)(void*, ::Il2CppList<::KAKADGHNMFK*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GGBHOGKNLAO { static constexpr ::std::uintptr_t rva = 0x178EB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBHOGKNLAO"; using Fn = Fn_GGBHOGKNLAO; };
    ::System::Void GGBHOGKNLAO(::Il2CppList<::KAKADGHNMFK*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACBBGPHHJM_GGBHOGKNLAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KAKADGHNMFK*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACBBGPHHJM_GGBHOGKNLAO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GMPMOBOBHNA = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GMPMOBOBHNA { static constexpr ::std::uintptr_t rva = 0x178EB900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMPMOBOBHNA"; using Fn = Fn_GMPMOBOBHNA; };
    ::System::Boolean GMPMOBOBHNA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACBBGPHHJM_GMPMOBOBHNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACBBGPHHJM_GMPMOBOBHNA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFKPGJFAKNJ = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_KFKPGJFAKNJ { static constexpr ::std::uintptr_t rva = 0x178EB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFKPGJFAKNJ"; using Fn = Fn_KFKPGJFAKNJ; };
    ::System::Double KFKPGJFAKNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACBBGPHHJM_KFKPGJFAKNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACBBGPHHJM_KFKPGJFAKNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBHLKMHFLKJ = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BBHLKMHFLKJ { static constexpr ::std::uintptr_t rva = 0x178EBAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBHLKMHFLKJ"; using Fn = Fn_BBHLKMHFLKJ; };
    ::System::Int32 BBHLKMHFLKJ(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACBBGPHHJM_BBHLKMHFLKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACBBGPHHJM_BBHLKMHFLKJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IACBBGPHHJM) == 0x18, "IACBBGPHHJM size mismatch");
static_assert(offsetof(IACBBGPHHJM, u_u_Random_k_u_BackingField) == 0x10, "IACBBGPHHJM.u_u_Random_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
