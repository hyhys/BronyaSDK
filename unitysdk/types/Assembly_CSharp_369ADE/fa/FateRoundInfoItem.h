#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRoundType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEROUNDINFOITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE2DD5A0)
#define RPG_CLIENT_FATEROUNDINFOITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xE2DD8D0)
#define RPG_CLIENT_FATEROUNDINFOITEM_GET_ROUNDINDEX_OFFSET UNITYSDK_OFFSET(0xE2DD5B0)
#define RPG_CLIENT_FATEROUNDINFOITEM_GET_ROUNDTYPE_OFFSET UNITYSDK_OFFSET(0xE2DD5F0)
#define RPG_CLIENT_FATEROUNDINFOITEM_GET_ROUNDTYPETEXT_OFFSET UNITYSDK_OFFSET(0xE2DD630)
#define RPG_CLIENT_FATEROUNDINFOITEM_GET_NUMTEXT_OFFSET UNITYSDK_OFFSET(0xE2DD700)
#define RPG_CLIENT_FATEROUNDINFOITEM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE2DD830)

namespace RPG::Client {
namespace offsets {
struct FateRoundInfoItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66748u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoundIndex = 0x10u;
    static constexpr ::std::size_t kField_m_RoundType = 0x14u;
    static constexpr ::std::uint32_t kStatic_m_Index2NumText = 0x64060u;
    static constexpr ::std::uint32_t kStatic_m_RoundType2Icon = 0x64068u;
    static constexpr ::std::uint32_t kStatic_m_RoundType2Text = 0x64070u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2DD5A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE2DD8D0u;
    static constexpr ::std::uintptr_t kRva_get_RoundIndex = 0xE2DD5B0u;
    static constexpr ::std::uintptr_t kRva_get_RoundType = 0xE2DD5F0u;
    static constexpr ::std::uintptr_t kRva_get_RoundTypeText = 0xE2DD630u;
    static constexpr ::std::uintptr_t kRva_get_NumText = 0xE2DD700u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE2DD830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRoundInfoItem_TypeDefinitionIndex = 66748u;
#pragma pack(push, 1)
class FateRoundInfoItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_RoundIndex; // 0x10
    ::RPG::GameCore::FateRoundType m_RoundType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TextID>** StaticGet_m_Index2NumText() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TextID>**>(::Il2CppClass::GetStaticFieldFromIndex(FateRoundInfoItem_TypeDefinitionIndex, 0x64060u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::FateRoundType, ::System::String*>** StaticGet_m_RoundType2Icon() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::FateRoundType, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(FateRoundInfoItem_TypeDefinitionIndex, 0x64068u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::FateRoundType, ::RPG::Client::TextID>** StaticGet_m_RoundType2Text() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::FateRoundType, ::RPG::Client::TextID>**>(::Il2CppClass::GetStaticFieldFromIndex(FateRoundInfoItem_TypeDefinitionIndex, 0x64070u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FateRoundType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2DD5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::FateRoundType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEROUNDINFOITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FateRoundType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEROUNDINFOITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE2DD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEROUNDINFOITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEROUNDINFOITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_RoundIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIndex { static constexpr ::std::uintptr_t rva = 0xE2DD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundIndex"; using Fn = Fn_get_RoundIndex; };
    ::System::UInt32 get_RoundIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEROUNDINFOITEM_GET_ROUNDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEROUNDINFOITEM_GET_ROUNDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundType = ::RPG::GameCore::FateRoundType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundType { static constexpr ::std::uintptr_t rva = 0xE2DD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundType"; using Fn = Fn_get_RoundType; };
    ::RPG::GameCore::FateRoundType get_RoundType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEROUNDINFOITEM_GET_ROUNDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRoundType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEROUNDINFOITEM_GET_ROUNDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundTypeText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundTypeText { static constexpr ::std::uintptr_t rva = 0xE2DD630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundTypeText"; using Fn = Fn_get_RoundTypeText; };
    ::RPG::Client::TextID get_RoundTypeText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEROUNDINFOITEM_GET_ROUNDTYPETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEROUNDINFOITEM_GET_ROUNDTYPETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NumText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumText { static constexpr ::std::uintptr_t rva = 0xE2DD700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NumText"; using Fn = Fn_get_NumText; };
    ::RPG::Client::TextID get_NumText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEROUNDINFOITEM_GET_NUMTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEROUNDINFOITEM_GET_NUMTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE2DD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEROUNDINFOITEM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEROUNDINFOITEM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRoundInfoItem) == 0x18, "FateRoundInfoItem size mismatch");
static_assert(offsetof(FateRoundInfoItem, m_RoundIndex) == 0x10, "FateRoundInfoItem.m_RoundIndex offset mismatch");
static_assert(offsetof(FateRoundInfoItem, m_RoundType) == 0x14, "FateRoundInfoItem.m_RoundType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
