#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BOOKAUDIODATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB49280)
#define RPG_CLIENT_BOOKAUDIODATA_GET_HASAUDIO_OFFSET UNITYSDK_OFFSET(0xDB49810)
#define RPG_CLIENT_BOOKAUDIODATA_GET_AUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xDB49860)

namespace RPG::Client {
namespace offsets {
struct BookAudioData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69501u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB49280u;
    static constexpr ::std::uintptr_t kRva_get_HasAudio = 0xDB49810u;
    static constexpr ::std::uintptr_t kRva_get_AudioEvent = 0xDB49860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BookAudioData_TypeDefinitionIndex = 69501u;
#pragma pack(push, 1)
class BookAudioData : public ::Il2CppObject {
public:
    ::RPG::GameCore::AudioBookDataRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB49280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKAUDIODATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKAUDIODATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasAudio = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAudio { static constexpr ::std::uintptr_t rva = 0xDB49810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAudio"; using Fn = Fn_get_HasAudio; };
    ::System::Boolean get_HasAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKAUDIODATA_GET_HASAUDIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKAUDIODATA_GET_HASAUDIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AudioEvent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioEvent { static constexpr ::std::uintptr_t rva = 0xDB49860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioEvent"; using Fn = Fn_get_AudioEvent; };
    ::System::String* get_AudioEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKAUDIODATA_GET_AUDIOEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKAUDIODATA_GET_AUDIOEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BookAudioData) == 0x18, "BookAudioData size mismatch");
static_assert(offsetof(BookAudioData, m_Row) == 0x10, "BookAudioData.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
