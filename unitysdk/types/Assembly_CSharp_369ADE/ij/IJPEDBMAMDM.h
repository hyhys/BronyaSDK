#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IDKNGJGGMOI.h"

#define IJPEDBMAMDM_CTOR_OFFSET UNITYSDK_OFFSET(0xBE22020)
#define IJPEDBMAMDM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBE22030)
#define IJPEDBMAMDM_KPBNLOAFBFC_OFFSET UNITYSDK_OFFSET(0xBE22040)
#define IJPEDBMAMDM_MMGHDKPGNNF_OFFSET UNITYSDK_OFFSET(0xBE22090)
#define IJPEDBMAMDM_ODGBJHIDJKD_OFFSET UNITYSDK_OFFSET(0xBE22130)
#define IJPEDBMAMDM_CJDNCBHLOGD_OFFSET UNITYSDK_OFFSET(0xBE22240)
#define IJPEDBMAMDM_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xBE224C0)
#define IJPEDBMAMDM_OPNMHPIECDB_OFFSET UNITYSDK_OFFSET(0xBE22460)

namespace offsets {
struct IJPEDBMAMDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74933u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJELMKNIJCM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE22020u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBE22030u;
    static constexpr ::std::uintptr_t kRva_KPBNLOAFBFC = 0xBE22040u;
    static constexpr int kSlot_KPBNLOAFBFC = 4;
    static constexpr ::std::uintptr_t kRva_MMGHDKPGNNF = 0xBE22090u;
    static constexpr int kSlot_MMGHDKPGNNF = 5;
    static constexpr ::std::uintptr_t kRva_ODGBJHIDJKD = 0xBE22130u;
    static constexpr int kSlot_ODGBJHIDJKD = 6;
    static constexpr ::std::uintptr_t kRva_CJDNCBHLOGD = 0xBE22240u;
    static constexpr int kSlot_CJDNCBHLOGD = 7;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xBE224C0u;
    static constexpr int kSlot_MHFNJCLKNMG = 8;
    static constexpr ::std::uintptr_t kRva_OPNMHPIECDB = 0xBE22460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJPEDBMAMDM_TypeDefinitionIndex = 74933u;
#pragma pack(push, 1)
class IJPEDBMAMDM : public ::Il2CppObject {
public:
    ::System::String* GJELMKNIJCM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE22020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPEDBMAMDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPEDBMAMDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBE22030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPEDBMAMDM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPEDBMAMDM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPBNLOAFBFC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KPBNLOAFBFC { static constexpr ::std::uintptr_t rva = 0xBE22040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPBNLOAFBFC"; using Fn = Fn_KPBNLOAFBFC; };
    ::System::String* KPBNLOAFBFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPEDBMAMDM_KPBNLOAFBFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPEDBMAMDM_KPBNLOAFBFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KPBNLOAFBFC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MMGHDKPGNNF = ::System::Boolean (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_MMGHDKPGNNF { static constexpr ::std::uintptr_t rva = 0xBE22090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MMGHDKPGNNF"; using Fn = Fn_MMGHDKPGNNF; };
    ::System::Boolean MMGHDKPGNNF(::MNBNFBAMKKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPEDBMAMDM_MMGHDKPGNNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPEDBMAMDM_MMGHDKPGNNF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MMGHDKPGNNF(::MNBNFBAMKKI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ODGBJHIDJKD = ::IDKNGJGGMOI (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_ODGBJHIDJKD { static constexpr ::std::uintptr_t rva = 0xBE22130u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ODGBJHIDJKD"; using Fn = Fn_ODGBJHIDJKD; };
    ::IDKNGJGGMOI ODGBJHIDJKD(::MNBNFBAMKKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPEDBMAMDM_ODGBJHIDJKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IDKNGJGGMOI (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPEDBMAMDM_ODGBJHIDJKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::IDKNGJGGMOI CallVirtual_ODGBJHIDJKD(::MNBNFBAMKKI* a1) {
        return ::unitysdk::invoke_virtual<::IDKNGJGGMOI>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CJDNCBHLOGD = ::System::Int32 (*)(void*, ::MNBNFBAMKKI*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_CJDNCBHLOGD { static constexpr ::std::uintptr_t rva = 0xBE22240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CJDNCBHLOGD"; using Fn = Fn_CJDNCBHLOGD; };
    ::System::Int32 CJDNCBHLOGD(::MNBNFBAMKKI* a1, ::MNBNFBAMKKI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPEDBMAMDM_CJDNCBHLOGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MNBNFBAMKKI*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPEDBMAMDM_CJDNCBHLOGD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CJDNCBHLOGD(::MNBNFBAMKKI* a1, ::MNBNFBAMKKI* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xBE224C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPEDBMAMDM_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPEDBMAMDM_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OPNMHPIECDB = ::System::Int32 (*)(void*, ::RPG::GameCore::EnumStatusType, const ::MethodInfo*);
    struct Hook_OPNMHPIECDB { static constexpr ::std::uintptr_t rva = 0xBE22460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPNMHPIECDB"; using Fn = Fn_OPNMHPIECDB; };
    ::System::Int32 OPNMHPIECDB(::RPG::GameCore::EnumStatusType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPEDBMAMDM_OPNMHPIECDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::EnumStatusType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPEDBMAMDM_OPNMHPIECDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJPEDBMAMDM) == 0x18, "IJPEDBMAMDM size mismatch");
static_assert(offsetof(IJPEDBMAMDM, GJELMKNIJCM) == 0x10, "IJPEDBMAMDM.GJELMKNIJCM offset mismatch");
UNITYSDK_DIAG_POP
