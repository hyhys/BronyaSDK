#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDBPIOPBHID_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE5460)
#define CDBPIOPBHID_CLMIFGMPLBN_OFFSET UNITYSDK_OFFSET(0xDAE4FA0)
#define CDBPIOPBHID_NLCBLNNGOCH_OFFSET UNITYSDK_OFFSET(0xDAE5130)
#define CDBPIOPBHID_OKDOHDJOPBM_OFFSET UNITYSDK_OFFSET(0xDAE52C0)
#define CDBPIOPBHID_AMIBDMAFHBA_OFFSET UNITYSDK_OFFSET(0xDAE5450)

namespace offsets {
struct CDBPIOPBHID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59291u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFELNIJOPBO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAE5460u;
    static constexpr ::std::uintptr_t kRva_CLMIFGMPLBN = 0xDAE4FA0u;
    static constexpr ::std::uintptr_t kRva_NLCBLNNGOCH = 0xDAE5130u;
    static constexpr ::std::uintptr_t kRva_OKDOHDJOPBM = 0xDAE52C0u;
    static constexpr ::std::uintptr_t kRva_AMIBDMAFHBA = 0xDAE5450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDBPIOPBHID_TypeDefinitionIndex = 59291u;
#pragma pack(push, 1)
class CDBPIOPBHID : public ::Il2CppObject {
public:
    ::Il2CppList<::ECNKKAHAOEN*>* PFELNIJOPBO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAE5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBPIOPBHID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBPIOPBHID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLMIFGMPLBN = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CLMIFGMPLBN { static constexpr ::std::uintptr_t rva = 0xDAE4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLMIFGMPLBN"; using Fn = Fn_CLMIFGMPLBN; };
    ::RPG::GameCore::ICharacterSkillRowData* CLMIFGMPLBN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBPIOPBHID_CLMIFGMPLBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBPIOPBHID_CLMIFGMPLBN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLCBLNNGOCH = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NLCBLNNGOCH { static constexpr ::std::uintptr_t rva = 0xDAE5130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLCBLNNGOCH"; using Fn = Fn_NLCBLNNGOCH; };
    ::RPG::GameCore::ICharacterSkillRowData* NLCBLNNGOCH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBPIOPBHID_NLCBLNNGOCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBPIOPBHID_NLCBLNNGOCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKDOHDJOPBM = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>*, const ::MethodInfo*);
    struct Hook_OKDOHDJOPBM { static constexpr ::std::uintptr_t rva = 0xDAE52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKDOHDJOPBM"; using Fn = Fn_OKDOHDJOPBM; };
    ::System::Void OKDOHDJOPBM(::System::UInt32 a1, ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBPIOPBHID_OKDOHDJOPBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBPIOPBHID_OKDOHDJOPBM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AMIBDMAFHBA = ::Il2CppList<::ECNKKAHAOEN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AMIBDMAFHBA { static constexpr ::std::uintptr_t rva = 0xDAE5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMIBDMAFHBA"; using Fn = Fn_AMIBDMAFHBA; };
    ::Il2CppList<::ECNKKAHAOEN*>* AMIBDMAFHBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBPIOPBHID_AMIBDMAFHBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::ECNKKAHAOEN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBPIOPBHID_AMIBDMAFHBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDBPIOPBHID) == 0x18, "CDBPIOPBHID size mismatch");
static_assert(offsetof(CDBPIOPBHID, PFELNIJOPBO) == 0x10, "CDBPIOPBHID.PFELNIJOPBO offset mismatch");
UNITYSDK_DIAG_POP
