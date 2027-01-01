#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBGBCENMNGA_CTOR_OFFSET UNITYSDK_OFFSET(0x17969A20)
#define BBGBCENMNGA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17969A50)
#define BBGBCENMNGA_LOBKCNBCINM_OFFSET UNITYSDK_OFFSET(0x17969FC0)
#define BBGBCENMNGA_OEPMOCIMANP_OFFSET UNITYSDK_OFFSET(0x1796A170)

namespace offsets {
struct BBGBCENMNGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55290u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17969A20u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17969A50u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_LOBKCNBCINM = 0x17969FC0u;
    static constexpr ::std::uintptr_t kRva_OEPMOCIMANP = 0x1796A170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBGBCENMNGA_TypeDefinitionIndex = 55290u;
#pragma pack(push, 1)
class BBGBCENMNGA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetupMapRotationVolume*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17969A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetupMapRotationVolume* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGBCENMNGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetupMapRotationVolume*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGBCENMNGA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17969A50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGBCENMNGA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGBCENMNGA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LOBKCNBCINM = ::Il2CppArray<::FHKIKPOPLPJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LOBKCNBCINM { static constexpr ::std::uintptr_t rva = 0x17969FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOBKCNBCINM"; using Fn = Fn_LOBKCNBCINM; };
    ::Il2CppArray<::FHKIKPOPLPJ*>* LOBKCNBCINM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGBCENMNGA_LOBKCNBCINM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::FHKIKPOPLPJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGBCENMNGA_LOBKCNBCINM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEPMOCIMANP = ::FHKIKPOPLPJ* (*)(void*, ::RPG::GameCore::MapRotationVolumeSlotConfigBase*, const ::MethodInfo*);
    struct Hook_OEPMOCIMANP { static constexpr ::std::uintptr_t rva = 0x1796A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEPMOCIMANP"; using Fn = Fn_OEPMOCIMANP; };
    ::FHKIKPOPLPJ* OEPMOCIMANP(::RPG::GameCore::MapRotationVolumeSlotConfigBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGBCENMNGA_OEPMOCIMANP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHKIKPOPLPJ* (*)(void*, ::RPG::GameCore::MapRotationVolumeSlotConfigBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGBCENMNGA_OEPMOCIMANP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
