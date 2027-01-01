#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDTAGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE251FC0)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDTAGVIEWMODEL_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE251FD0)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDTAGVIEWMODEL_GET_ID_OFFSET UNITYSDK_OFFSET(0xE252070)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDTAGVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE2520C0)
#define RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDTAGVIEWMODEL_GET_UISTATE_OFFSET UNITYSDK_OFFSET(0xE252130)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinInvalidCardTagViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85871u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_Instance = 0x610B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE251FC0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE251FD0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE252070u;
    static constexpr int kSlot_get_ID = 6;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE2520C0u;
    static constexpr int kSlot_get_Name = 7;
    static constexpr ::std::uintptr_t kRva_get_UIState = 0xE252130u;
    static constexpr int kSlot_get_UIState = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinInvalidCardTagViewModel_TypeDefinitionIndex = 85871u;
#pragma pack(push, 1)
class FateRinInvalidCardTagViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::FateRin::Card::FateRinInvalidCardTagViewModel** StaticGet_m_Instance() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::Card::FateRinInvalidCardTagViewModel**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinInvalidCardTagViewModel_TypeDefinitionIndex, 0x610B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE251FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDTAGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDTAGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::FateRin::Card::FateRinInvalidCardTagViewModel* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE251FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::FateRin::Card::FateRinInvalidCardTagViewModel* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDTAGVIEWMODEL_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::FateRinInvalidCardTagViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDTAGVIEWMODEL_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE252070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDTAGVIEWMODEL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDTAGVIEWMODEL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE2520C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDTAGVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDTAGVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_UIState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIState { static constexpr ::std::uintptr_t rva = 0xE252130u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_UIState"; using Fn = Fn_get_UIState; };
    ::System::String* get_UIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDTAGVIEWMODEL_GET_UISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERININVALIDCARDTAGVIEWMODEL_GET_UISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinInvalidCardTagViewModel) == 0x20, "FateRinInvalidCardTagViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
