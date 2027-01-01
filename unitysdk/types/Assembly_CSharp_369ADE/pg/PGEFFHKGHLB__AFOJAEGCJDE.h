#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGEFFHKGHLB_AFOJAEGCJDE_CTOR_OFFSET UNITYSDK_OFFSET(0xD353220)
#define PGEFFHKGHLB_AFOJAEGCJDE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD353230)
#define PGEFFHKGHLB_AFOJAEGCJDE_CREATE_B_1_0_OFFSET UNITYSDK_OFFSET(0xD3537E0)
#define PGEFFHKGHLB_AFOJAEGCJDE_CREATE_B_1_2_OFFSET UNITYSDK_OFFSET(0xD353820)

namespace offsets {
struct PGEFFHKGHLB__AFOJAEGCJDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86598u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPAEBLKDDHI = 0x10u;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x18u;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD353220u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD353230u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1_0 = 0xD3537E0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1_2 = 0xD353820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGEFFHKGHLB__AFOJAEGCJDE_TypeDefinitionIndex = 86598u;
#pragma pack(push, 1)
class PGEFFHKGHLB__AFOJAEGCJDE : public ::Il2CppObject {
public:
    using u_u_c = ::PGEFFHKGHLB__AFOJAEGCJDE__u_u_c;
    ::NCPAMCNCDEK__HLAFDJJLPBA* FPAEBLKDDHI; // 0x10
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x18
    ::JBGDHKMFBLI* LHKJODAIEAJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BGIOALBOEEE*, ::JBGDHKMFBLI*, ::NCPAMCNCDEK__HLAFDJJLPBA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD353220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BGIOALBOEEE* a1, ::JBGDHKMFBLI* a2, ::NCPAMCNCDEK__HLAFDJJLPBA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGEFFHKGHLB_AFOJAEGCJDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIOALBOEEE*, ::JBGDHKMFBLI*, ::NCPAMCNCDEK__HLAFDJJLPBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGEFFHKGHLB_AFOJAEGCJDE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PGEFFHKGHLB* (*)(void*, ::FKIAKJIEDFP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD353230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::PGEFFHKGHLB* BPLPBPMEODA(::FKIAKJIEDFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGEFFHKGHLB_AFOJAEGCJDE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PGEFFHKGHLB* (*)(void*, ::FKIAKJIEDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGEFFHKGHLB_AFOJAEGCJDE_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_1_0 = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xD3537E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1_0"; using Fn = Fn_m_Create_b_u_1_0; };
    ::Il2CppObject* m_Create_b_u_1_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGEFFHKGHLB_AFOJAEGCJDE_CREATE_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGEFFHKGHLB_AFOJAEGCJDE_CREATE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_1_2 = ::OEMCMBANDGL* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1_2 { static constexpr ::std::uintptr_t rva = 0xD353820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1_2"; using Fn = Fn_m_Create_b_u_1_2; };
    ::OEMCMBANDGL* m_Create_b_u_1_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGEFFHKGHLB_AFOJAEGCJDE_CREATE_B_1_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEMCMBANDGL* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGEFFHKGHLB_AFOJAEGCJDE_CREATE_B_1_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGEFFHKGHLB__AFOJAEGCJDE) == 0x28, "PGEFFHKGHLB__AFOJAEGCJDE size mismatch");
static_assert(offsetof(PGEFFHKGHLB__AFOJAEGCJDE, FPAEBLKDDHI) == 0x10, "PGEFFHKGHLB__AFOJAEGCJDE.FPAEBLKDDHI offset mismatch");
static_assert(offsetof(PGEFFHKGHLB__AFOJAEGCJDE, FPNMIGDJBIE) == 0x18, "PGEFFHKGHLB__AFOJAEGCJDE.FPNMIGDJBIE offset mismatch");
static_assert(offsetof(PGEFFHKGHLB__AFOJAEGCJDE, LHKJODAIEAJ) == 0x20, "PGEFFHKGHLB__AFOJAEGCJDE.LHKJODAIEAJ offset mismatch");
UNITYSDK_DIAG_POP
