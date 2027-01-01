#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EDCPBKEHEFF_CTOR_OFFSET UNITYSDK_OFFSET(0x15243770)
#define EDCPBKEHEFF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x152437E0)
#define EDCPBKEHEFF_FINJBOEMEGM_OFFSET UNITYSDK_OFFSET(0x152438B0)
#define EDCPBKEHEFF_DAADBHOKCNB_OFFSET UNITYSDK_OFFSET(0x15244220)
#define EDCPBKEHEFF_KGALMIKFIGH_OFFSET UNITYSDK_OFFSET(0x15244610)
#define EDCPBKEHEFF_MPPNEFBLDFH_OFFSET UNITYSDK_OFFSET(0x15244880)
#define EDCPBKEHEFF_JPDDFFNAMDP_OFFSET UNITYSDK_OFFSET(0x15244AF0)
#define EDCPBKEHEFF_EPLOKIGGLPM_OFFSET UNITYSDK_OFFSET(0x15244DA0)
#define EDCPBKEHEFF_HHFOOAMKBLF_OFFSET UNITYSDK_OFFSET(0x15244D50)

namespace offsets {
struct EDCPBKEHEFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81225u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKNIHOLPBEP = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15243770u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x152437E0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_FINJBOEMEGM = 0x152438B0u;
    static constexpr ::std::uintptr_t kRva_DAADBHOKCNB = 0x15244220u;
    static constexpr ::std::uintptr_t kRva_KGALMIKFIGH = 0x15244610u;
    static constexpr ::std::uintptr_t kRva_MPPNEFBLDFH = 0x15244880u;
    static constexpr ::std::uintptr_t kRva_JPDDFFNAMDP = 0x15244AF0u;
    static constexpr ::std::uintptr_t kRva_EPLOKIGGLPM = 0x15244DA0u;
    static constexpr ::std::uintptr_t kRva_HHFOOAMKBLF = 0x15244D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDCPBKEHEFF_TypeDefinitionIndex = 81225u;
#pragma pack(push, 1)
class EDCPBKEHEFF : public ::Il2CppObject {
public:
    ::Il2CppList<::LKNHOMGIMDE*>* LKNIHOLPBEP; // 0x10
    ::LAECFLNNOFH* FKINCGODJEP; // 0x18
    ::DDCDKHALPDP* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAECFLNNOFH*, ::DDCDKHALPDP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15243770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAECFLNNOFH* a1, ::DDCDKHALPDP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCPBKEHEFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAECFLNNOFH*, ::DDCDKHALPDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCPBKEHEFF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x152437E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCPBKEHEFF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCPBKEHEFF_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FINJBOEMEGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FINJBOEMEGM { static constexpr ::std::uintptr_t rva = 0x152438B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FINJBOEMEGM"; using Fn = Fn_FINJBOEMEGM; };
    ::System::Void FINJBOEMEGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCPBKEHEFF_FINJBOEMEGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCPBKEHEFF_FINJBOEMEGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAADBHOKCNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAADBHOKCNB { static constexpr ::std::uintptr_t rva = 0x15244220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAADBHOKCNB"; using Fn = Fn_DAADBHOKCNB; };
    ::System::Void DAADBHOKCNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCPBKEHEFF_DAADBHOKCNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCPBKEHEFF_DAADBHOKCNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGALMIKFIGH = ::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KGALMIKFIGH { static constexpr ::std::uintptr_t rva = 0x15244610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGALMIKFIGH"; using Fn = Fn_KGALMIKFIGH; };
    ::System::Void KGALMIKFIGH(::BCLKDMAHONE* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCPBKEHEFF_KGALMIKFIGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCPBKEHEFF_KGALMIKFIGH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MPPNEFBLDFH = ::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MPPNEFBLDFH { static constexpr ::std::uintptr_t rva = 0x15244880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPPNEFBLDFH"; using Fn = Fn_MPPNEFBLDFH; };
    ::System::Void MPPNEFBLDFH(::BCLKDMAHONE* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCPBKEHEFF_MPPNEFBLDFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCPBKEHEFF_MPPNEFBLDFH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JPDDFFNAMDP = ::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JPDDFFNAMDP { static constexpr ::std::uintptr_t rva = 0x15244AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPDDFFNAMDP"; using Fn = Fn_JPDDFFNAMDP; };
    ::System::Void JPDDFFNAMDP(::BCLKDMAHONE* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCPBKEHEFF_JPDDFFNAMDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCPBKEHEFF_JPDDFFNAMDP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPLOKIGGLPM = ::System::Boolean (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_EPLOKIGGLPM { static constexpr ::std::uintptr_t rva = 0x15244DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPLOKIGGLPM"; using Fn = Fn_EPLOKIGGLPM; };
    ::System::Boolean EPLOKIGGLPM(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCPBKEHEFF_EPLOKIGGLPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCPBKEHEFF_EPLOKIGGLPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHFOOAMKBLF = ::System::Boolean (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_HHFOOAMKBLF { static constexpr ::std::uintptr_t rva = 0x15244D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHFOOAMKBLF"; using Fn = Fn_HHFOOAMKBLF; };
    ::System::Boolean HHFOOAMKBLF(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDCPBKEHEFF_HHFOOAMKBLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDCPBKEHEFF_HHFOOAMKBLF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDCPBKEHEFF) == 0x28, "EDCPBKEHEFF size mismatch");
static_assert(offsetof(EDCPBKEHEFF, LKNIHOLPBEP) == 0x10, "EDCPBKEHEFF.LKNIHOLPBEP offset mismatch");
static_assert(offsetof(EDCPBKEHEFF, FKINCGODJEP) == 0x18, "EDCPBKEHEFF.FKINCGODJEP offset mismatch");
static_assert(offsetof(EDCPBKEHEFF, PDENFEFCAGN) == 0x20, "EDCPBKEHEFF.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
