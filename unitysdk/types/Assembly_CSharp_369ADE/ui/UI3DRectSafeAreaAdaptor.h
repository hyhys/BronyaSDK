#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UI3DRECTSAFEAREAADAPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF7CE2A0)
#define RPG_CLIENT_UI3DRECTSAFEAREAADAPTOR_DOSAFEAREAADAPT_OFFSET UNITYSDK_OFFSET(0xF7BADF0)
#define RPG_CLIENT_UI3DRECTSAFEAREAADAPTOR_KGGAAEBIDLE_OFFSET UNITYSDK_OFFSET(0xF7CE130)

namespace RPG::Client {
namespace offsets {
struct UI3DRectSafeAreaAdaptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72209u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLCCIFOFMEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7CE2A0u;
    static constexpr ::std::uintptr_t kRva_DoSafeAreaAdapt = 0xF7BADF0u;
    static constexpr ::std::uintptr_t kRva_KGGAAEBIDLE = 0xF7CE130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DRectSafeAreaAdaptor_TypeDefinitionIndex = 72209u;
#pragma pack(push, 1)
class UI3DRectSafeAreaAdaptor : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single OLCCIFOFMEP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7CE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DRECTSAFEAREAADAPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DRECTSAFEAREAADAPTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoSafeAreaAdapt = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_DoSafeAreaAdapt { static constexpr ::std::uintptr_t rva = 0xF7BADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoSafeAreaAdapt"; using Fn = Fn_DoSafeAreaAdapt; };
    ::System::Void DoSafeAreaAdapt(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DRECTSAFEAREAADAPTOR_DOSAFEAREAADAPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DRECTSAFEAREAADAPTOR_DOSAFEAREAADAPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGGAAEBIDLE = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_KGGAAEBIDLE { static constexpr ::std::uintptr_t rva = 0xF7CE130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGGAAEBIDLE"; using Fn = Fn_KGGAAEBIDLE; };
    static ::System::Boolean KGGAAEBIDLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DRECTSAFEAREAADAPTOR_KGGAAEBIDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DRECTSAFEAREAADAPTOR_KGGAAEBIDLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DRectSafeAreaAdaptor) == 0x20, "UI3DRectSafeAreaAdaptor size mismatch");
static_assert(offsetof(UI3DRectSafeAreaAdaptor, OLCCIFOFMEP) == 0x18, "UI3DRectSafeAreaAdaptor.OLCCIFOFMEP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
