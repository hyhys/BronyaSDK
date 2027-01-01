#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OCIHGCKIEDF_CTOR_OFFSET UNITYSDK_OFFSET(0xCE8A9A0)
#define OCIHGCKIEDF_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xCE8A9B0)
#define OCIHGCKIEDF_COMPARETO_OFFSET UNITYSDK_OFFSET(0xCE8AA20)
#define OCIHGCKIEDF_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCE8AAB0)
#define OCIHGCKIEDF_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xCE8AB00)
#define OCIHGCKIEDF_GET_ISHARD_OFFSET UNITYSDK_OFFSET(0xCE8AB40)
#define OCIHGCKIEDF_GET_ROMANNUMBER_OFFSET UNITYSDK_OFFSET(0xCE8AB80)
#define OCIHGCKIEDF_GET_HASSUBLEVEL_OFFSET UNITYSDK_OFFSET(0xCE8ABF0)
#define OCIHGCKIEDF_GET_SUBLEVELNUMBER_OFFSET UNITYSDK_OFFSET(0xCE8AC30)

namespace offsets {
struct OCIHGCKIEDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70735u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x56680u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE8A9A0u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xCE8A9B0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xCE8AA20u;
    static constexpr int kSlot_CompareTo = 9;
    static constexpr ::std::uintptr_t kRva_ToString = 0xCE8AAB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xCE8AB00u;
    static constexpr int kSlot_get_Difficulty = 4;
    static constexpr ::std::uintptr_t kRva_get_IsHard = 0xCE8AB40u;
    static constexpr int kSlot_get_IsHard = 5;
    static constexpr ::std::uintptr_t kRva_get_RomanNumber = 0xCE8AB80u;
    static constexpr int kSlot_get_RomanNumber = 6;
    static constexpr ::std::uintptr_t kRva_get_HasSubLevel = 0xCE8ABF0u;
    static constexpr int kSlot_get_HasSubLevel = 7;
    static constexpr ::std::uintptr_t kRva_get_SubLevelNumber = 0xCE8AC30u;
    static constexpr int kSlot_get_SubLevelNumber = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCIHGCKIEDF_TypeDefinitionIndex = 70735u;
#pragma pack(push, 1)
class OCIHGCKIEDF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OCIHGCKIEDF** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::OCIHGCKIEDF**>(::Il2CppClass::GetStaticFieldFromIndex(OCIHGCKIEDF_TypeDefinitionIndex, 0x56680u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE8A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCIHGCKIEDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCIHGCKIEDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::OCIHGCKIEDF* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xCE8A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::OCIHGCKIEDF* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCIHGCKIEDF_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCIHGCKIEDF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCIHGCKIEDF_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xCE8AA20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::IRogueTournDifficulty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCIHGCKIEDF_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCIHGCKIEDF_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::IRogueTournDifficulty* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xCE8AAB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCIHGCKIEDF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCIHGCKIEDF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_Difficulty = ::RPG::GameCore::RogueTournDifficultyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xCE8AB00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::RPG::GameCore::RogueTournDifficultyType get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCIHGCKIEDF_GET_DIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournDifficultyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCIHGCKIEDF_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueTournDifficultyType CallVirtual_get_Difficulty() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueTournDifficultyType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsHard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHard { static constexpr ::std::uintptr_t rva = 0xCE8AB40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsHard"; using Fn = Fn_get_IsHard; };
    ::System::Boolean get_IsHard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCIHGCKIEDF_GET_ISHARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCIHGCKIEDF_GET_ISHARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsHard() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_RomanNumber = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RomanNumber { static constexpr ::std::uintptr_t rva = 0xCE8AB80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_RomanNumber"; using Fn = Fn_get_RomanNumber; };
    ::RPG::Client::TextID get_RomanNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCIHGCKIEDF_GET_ROMANNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCIHGCKIEDF_GET_ROMANNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_RomanNumber() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_HasSubLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSubLevel { static constexpr ::std::uintptr_t rva = 0xCE8ABF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_HasSubLevel"; using Fn = Fn_get_HasSubLevel; };
    ::System::Boolean get_HasSubLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCIHGCKIEDF_GET_HASSUBLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCIHGCKIEDF_GET_HASSUBLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasSubLevel() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SubLevelNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubLevelNumber { static constexpr ::std::uintptr_t rva = 0xCE8AC30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SubLevelNumber"; using Fn = Fn_get_SubLevelNumber; };
    ::System::UInt32 get_SubLevelNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCIHGCKIEDF_GET_SUBLEVELNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCIHGCKIEDF_GET_SUBLEVELNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SubLevelNumber() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCIHGCKIEDF) == 0x10, "OCIHGCKIEDF size mismatch");
UNITYSDK_DIAG_POP
