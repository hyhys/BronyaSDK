#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLOUDPLAYERPREFS_DATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE2EA80)

namespace RPG::Client {
namespace offsets {
struct CloudPlayerPrefs__Data_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61695u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloatDicts = 0x10u;
    static constexpr ::std::size_t kField_StringDicts = 0x18u;
    static constexpr ::std::size_t kField_IntDicts = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE2EA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloudPlayerPrefs__Data_TypeDefinitionIndex = 61695u;
#pragma pack(push, 1)
class CloudPlayerPrefs__Data : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::Single>* FloatDicts; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::String*>* StringDicts; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::Int32>* IntDicts; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE2EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOUDPLAYERPREFS_DATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOUDPLAYERPREFS_DATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloudPlayerPrefs__Data) == 0x28, "CloudPlayerPrefs__Data size mismatch");
static_assert(offsetof(CloudPlayerPrefs__Data, FloatDicts) == 0x10, "CloudPlayerPrefs__Data.FloatDicts offset mismatch");
static_assert(offsetof(CloudPlayerPrefs__Data, StringDicts) == 0x18, "CloudPlayerPrefs__Data.StringDicts offset mismatch");
static_assert(offsetof(CloudPlayerPrefs__Data, IntDicts) == 0x20, "CloudPlayerPrefs__Data.IntDicts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
