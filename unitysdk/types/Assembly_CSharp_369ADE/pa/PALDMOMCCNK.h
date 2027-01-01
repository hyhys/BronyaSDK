#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PALDMOMCCNK_CTOR_OFFSET UNITYSDK_OFFSET(0xD0E1450)
#define PALDMOMCCNK_HIEIGBIMEMN_OFFSET UNITYSDK_OFFSET(0xD0E12C0)
#define PALDMOMCCNK_APCNFHOHMPP_OFFSET UNITYSDK_OFFSET(0xD0E1310)
#define PALDMOMCCNK_OLNIGDNNKLM_OFFSET UNITYSDK_OFFSET(0xD0E1380)

namespace offsets {
struct PALDMOMCCNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66846u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMHFJFONNKC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0E1450u;
    static constexpr ::std::uintptr_t kRva_HIEIGBIMEMN = 0xD0E12C0u;
    static constexpr int kSlot_HIEIGBIMEMN = 4;
    static constexpr ::std::uintptr_t kRva_APCNFHOHMPP = 0xD0E1310u;
    static constexpr int kSlot_APCNFHOHMPP = 6;
    static constexpr ::std::uintptr_t kRva_OLNIGDNNKLM = 0xD0E1380u;
    static constexpr int kSlot_OLNIGDNNKLM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PALDMOMCCNK_TypeDefinitionIndex = 66846u;
#pragma pack(push, 1)
class PALDMOMCCNK : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* BMHFJFONNKC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0E1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PALDMOMCCNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PALDMOMCCNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIEIGBIMEMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIEIGBIMEMN { static constexpr ::std::uintptr_t rva = 0xD0E12C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HIEIGBIMEMN"; using Fn = Fn_HIEIGBIMEMN; };
    ::System::UInt32 HIEIGBIMEMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PALDMOMCCNK_HIEIGBIMEMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PALDMOMCCNK_HIEIGBIMEMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_HIEIGBIMEMN() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_APCNFHOHMPP = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_APCNFHOHMPP { static constexpr ::std::uintptr_t rva = 0xD0E1310u; static constexpr int slot = 6; static constexpr ::std::string_view name = "APCNFHOHMPP"; using Fn = Fn_APCNFHOHMPP; };
    ::System::Boolean APCNFHOHMPP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PALDMOMCCNK_APCNFHOHMPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PALDMOMCCNK_APCNFHOHMPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_APCNFHOHMPP(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OLNIGDNNKLM = ::RPG::Client::IAdventureSettingConflictShowInfo* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OLNIGDNNKLM { static constexpr ::std::uintptr_t rva = 0xD0E1380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OLNIGDNNKLM"; using Fn = Fn_OLNIGDNNKLM; };
    ::RPG::Client::IAdventureSettingConflictShowInfo* OLNIGDNNKLM(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PALDMOMCCNK_OLNIGDNNKLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAdventureSettingConflictShowInfo* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PALDMOMCCNK_OLNIGDNNKLM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::IAdventureSettingConflictShowInfo* CallVirtual_OLNIGDNNKLM(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::IAdventureSettingConflictShowInfo*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PALDMOMCCNK) == 0x18, "PALDMOMCCNK size mismatch");
static_assert(offsetof(PALDMOMCCNK, BMHFJFONNKC) == 0x10, "PALDMOMCCNK.BMHFJFONNKC offset mismatch");
UNITYSDK_DIAG_POP
