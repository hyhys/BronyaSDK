#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RPGPROFILERMARKERLEVEL_CTOR_OFFSET UNITYSDK_OFFSET(0x20D36CB0)
#define RPG_CLIENT_RPGPROFILERMARKERLEVEL_ISINWORKINGLEVEL_OFFSET UNITYSDK_OFFSET(0x20D37380)

namespace RPG::Client {
namespace offsets {
struct RPGProfilerMarkerLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36848u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MarkerLevel = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D36CB0u;
    static constexpr ::std::uintptr_t kRva_IsInWorkingLevel = 0x20D37380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGProfilerMarkerLevel_TypeDefinitionIndex = 36848u;
#pragma pack(push, 1)
class RPGProfilerMarkerLevel : public ::Il2CppObject {
public:
    ::System::Int32 m_MarkerLevel; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D36CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKERLEVEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKERLEVEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInWorkingLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInWorkingLevel { static constexpr ::std::uintptr_t rva = 0x20D37380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInWorkingLevel"; using Fn = Fn_IsInWorkingLevel; };
    ::System::Boolean IsInWorkingLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGPROFILERMARKERLEVEL_ISINWORKINGLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGPROFILERMARKERLEVEL_ISINWORKINGLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGProfilerMarkerLevel) == 0x18, "RPGProfilerMarkerLevel size mismatch");
static_assert(offsetof(RPGProfilerMarkerLevel, m_MarkerLevel) == 0x10, "RPGProfilerMarkerLevel.m_MarkerLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
