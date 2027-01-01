#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MUSICRHYTHMPRESET_CTOR_OFFSET UNITYSDK_OFFSET(0xED1D380)
#define RPG_CLIENT_MUSICRHYTHMPRESET_CREATE_OFFSET UNITYSDK_OFFSET(0xED1D320)
#define RPG_CLIENT_MUSICRHYTHMPRESET_GET_ID_OFFSET UNITYSDK_OFFSET(0xED1D390)
#define RPG_CLIENT_MUSICRHYTHMPRESET_SET_ID_OFFSET UNITYSDK_OFFSET(0xED1D3A0)
#define RPG_CLIENT_MUSICRHYTHMPRESET_GET_ROW_OFFSET UNITYSDK_OFFSET(0xED1D3B0)
#define RPG_CLIENT_MUSICRHYTHMPRESET_GET_PRESETNAME_OFFSET UNITYSDK_OFFSET(0xED1D410)
#define RPG_CLIENT_MUSICRHYTHMPRESET_GET_PRESETDESC_OFFSET UNITYSDK_OFFSET(0xED1D4D0)
#define RPG_CLIENT_MUSICRHYTHMPRESET_GET_PRESETGRIDCONFIG_OFFSET UNITYSDK_OFFSET(0xED1D590)

namespace RPG::Client {
namespace offsets {
struct MusicRhythmPreset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64408u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED1D380u;
    static constexpr ::std::uintptr_t kRva_Create = 0xED1D320u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xED1D390u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xED1D3A0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xED1D3B0u;
    static constexpr ::std::uintptr_t kRva_get_PresetName = 0xED1D410u;
    static constexpr ::std::uintptr_t kRva_get_PresetDesc = 0xED1D4D0u;
    static constexpr ::std::uintptr_t kRva_get_PresetGridConfig = 0xED1D590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmPreset_TypeDefinitionIndex = 64408u;
#pragma pack(push, 1)
class MusicRhythmPreset : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED1D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPRESET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPRESET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MusicRhythmPreset* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xED1D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MusicRhythmPreset* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPRESET_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicRhythmPreset* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPRESET_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xED1D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPRESET_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPRESET_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xED1D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPRESET_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPRESET_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MusicRhythmPresetSongRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xED1D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MusicRhythmPresetSongRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPRESET_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MusicRhythmPresetSongRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPRESET_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PresetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetName { static constexpr ::std::uintptr_t rva = 0xED1D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetName"; using Fn = Fn_get_PresetName; };
    ::RPG::Client::TextID get_PresetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPRESET_GET_PRESETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPRESET_GET_PRESETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PresetDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetDesc { static constexpr ::std::uintptr_t rva = 0xED1D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetDesc"; using Fn = Fn_get_PresetDesc; };
    ::RPG::Client::TextID get_PresetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPRESET_GET_PRESETDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPRESET_GET_PRESETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PresetGridConfig = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetGridConfig { static constexpr ::std::uintptr_t rva = 0xED1D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetGridConfig"; using Fn = Fn_get_PresetGridConfig; };
    ::Il2CppArray<::System::UInt32>* get_PresetGridConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMPRESET_GET_PRESETGRIDCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMPRESET_GET_PRESETGRIDCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmPreset) == 0x18, "MusicRhythmPreset size mismatch");
static_assert(offsetof(MusicRhythmPreset, m_ID_k_u_BackingField) == 0x10, "MusicRhythmPreset.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
