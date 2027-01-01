#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOLINERENDERERWIDTHSETTER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC4BC90)
#define RPG_CLIENT_MONOLINERENDERERWIDTHSETTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC4BA60)
#define RPG_CLIENT_MONOLINERENDERERWIDTHSETTER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEC4BBB0)

namespace RPG::Client {
namespace offsets {
struct MonoLineRendererWidthSetter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74239u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startWidth = 0x18u;
    static constexpr ::std::size_t kField_endWidth = 0x1Cu;
    static constexpr ::std::size_t kField_widthMultiply = 0x20u;
    static constexpr ::std::size_t kField_outlineMultiply = 0x24u;
    static constexpr ::std::size_t kField_AGPKOCFLNMJ = 0x28u;
    static constexpr ::std::size_t kField_GLACMPLALMM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC4BC90u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC4BA60u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEC4BBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoLineRendererWidthSetter_TypeDefinitionIndex = 74239u;
#pragma pack(push, 1)
class MonoLineRendererWidthSetter : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single startWidth; // 0x18
    ::System::Single endWidth; // 0x1C
    ::System::Single widthMultiply; // 0x20
    ::System::Single outlineMultiply; // 0x24
    ::UnityEngine::LineRenderer* AGPKOCFLNMJ; // 0x28
    ::UnityEngine::LineRenderer* GLACMPLALMM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC4BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLINERENDERERWIDTHSETTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLINERENDERERWIDTHSETTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC4BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLINERENDERERWIDTHSETTER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLINERENDERERWIDTHSETTER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEC4BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLINERENDERERWIDTHSETTER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLINERENDERERWIDTHSETTER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoLineRendererWidthSetter) == 0x38, "MonoLineRendererWidthSetter size mismatch");
static_assert(offsetof(MonoLineRendererWidthSetter, startWidth) == 0x18, "MonoLineRendererWidthSetter.startWidth offset mismatch");
static_assert(offsetof(MonoLineRendererWidthSetter, endWidth) == 0x1C, "MonoLineRendererWidthSetter.endWidth offset mismatch");
static_assert(offsetof(MonoLineRendererWidthSetter, widthMultiply) == 0x20, "MonoLineRendererWidthSetter.widthMultiply offset mismatch");
static_assert(offsetof(MonoLineRendererWidthSetter, outlineMultiply) == 0x24, "MonoLineRendererWidthSetter.outlineMultiply offset mismatch");
static_assert(offsetof(MonoLineRendererWidthSetter, AGPKOCFLNMJ) == 0x28, "MonoLineRendererWidthSetter.AGPKOCFLNMJ offset mismatch");
static_assert(offsetof(MonoLineRendererWidthSetter, GLACMPLALMM) == 0x30, "MonoLineRendererWidthSetter.GLACMPLALMM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
