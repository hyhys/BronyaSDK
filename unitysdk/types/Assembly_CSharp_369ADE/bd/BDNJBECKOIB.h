#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDNJBECKOIB_CTOR_OFFSET UNITYSDK_OFFSET(0xBB3D720)
#define BDNJBECKOIB_GET_RANDOM_OFFSET UNITYSDK_OFFSET(0xBB3D710)
#define BDNJBECKOIB_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBB3D770)
#define BDNJBECKOIB_EICIFNFMNLI_OFFSET UNITYSDK_OFFSET(0xBB3D7B0)
#define BDNJBECKOIB_GMPMOBOBHNA_OFFSET UNITYSDK_OFFSET(0xBB3D890)
#define BDNJBECKOIB_KFKPGJFAKNJ_OFFSET UNITYSDK_OFFSET(0xBB3D970)
#define BDNJBECKOIB_BBHLKMHFLKJ_OFFSET UNITYSDK_OFFSET(0xBB3DA30)
#define BDNJBECKOIB_HBGCLKCCOOE_OFFSET UNITYSDK_OFFSET(0xBB3DB10)

namespace offsets {
struct BDNJBECKOIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82133u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_Random_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB3D720u;
    static constexpr ::std::uintptr_t kRva_get_u_Random = 0xBB3D710u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBB3D770u;
    static constexpr ::std::uintptr_t kRva_EICIFNFMNLI = 0xBB3D7B0u;
    static constexpr ::std::uintptr_t kRva_GMPMOBOBHNA = 0xBB3D890u;
    static constexpr ::std::uintptr_t kRva_KFKPGJFAKNJ = 0xBB3D970u;
    static constexpr ::std::uintptr_t kRva_BBHLKMHFLKJ = 0xBB3DA30u;
    static constexpr ::std::uintptr_t kRva_HBGCLKCCOOE = 0xBB3DB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDNJBECKOIB_TypeDefinitionIndex = 82133u;
#pragma pack(push, 1)
class BDNJBECKOIB : public ::Il2CppObject {
public:
    ::System::Random* u_u_Random_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB3D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNJBECKOIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNJBECKOIB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Random = ::System::Random* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Random { static constexpr ::std::uintptr_t rva = 0xBB3D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Random"; using Fn = Fn_get_u_Random; };
    ::System::Random* get_u_Random(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNJBECKOIB_GET_RANDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Random* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNJBECKOIB_GET_RANDOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBB3D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNJBECKOIB_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNJBECKOIB_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EICIFNFMNLI = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EICIFNFMNLI { static constexpr ::std::uintptr_t rva = 0xBB3D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EICIFNFMNLI"; using Fn = Fn_EICIFNFMNLI; };
    ::System::Int32 EICIFNFMNLI(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNJBECKOIB_EICIFNFMNLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNJBECKOIB_EICIFNFMNLI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GMPMOBOBHNA = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GMPMOBOBHNA { static constexpr ::std::uintptr_t rva = 0xBB3D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMPMOBOBHNA"; using Fn = Fn_GMPMOBOBHNA; };
    ::System::Boolean GMPMOBOBHNA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNJBECKOIB_GMPMOBOBHNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNJBECKOIB_GMPMOBOBHNA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFKPGJFAKNJ = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_KFKPGJFAKNJ { static constexpr ::std::uintptr_t rva = 0xBB3D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFKPGJFAKNJ"; using Fn = Fn_KFKPGJFAKNJ; };
    ::System::Double KFKPGJFAKNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNJBECKOIB_KFKPGJFAKNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNJBECKOIB_KFKPGJFAKNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBHLKMHFLKJ = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BBHLKMHFLKJ { static constexpr ::std::uintptr_t rva = 0xBB3DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBHLKMHFLKJ"; using Fn = Fn_BBHLKMHFLKJ; };
    ::System::Int32 BBHLKMHFLKJ(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNJBECKOIB_BBHLKMHFLKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNJBECKOIB_BBHLKMHFLKJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBGCLKCCOOE = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HBGCLKCCOOE { static constexpr ::std::uintptr_t rva = 0xBB3DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBGCLKCCOOE"; using Fn = Fn_HBGCLKCCOOE; };
    ::System::Single HBGCLKCCOOE(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNJBECKOIB_HBGCLKCCOOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNJBECKOIB_HBGCLKCCOOE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDNJBECKOIB) == 0x18, "BDNJBECKOIB size mismatch");
static_assert(offsetof(BDNJBECKOIB, u_u_Random_k_u_BackingField) == 0x10, "BDNJBECKOIB.u_u_Random_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
