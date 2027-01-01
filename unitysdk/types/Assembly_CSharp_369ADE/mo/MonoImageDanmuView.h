#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoDanmuViewBase.h"

#define RPG_CLIENT_MONOIMAGEDANMUVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xEC3CF50)
#define RPG_CLIENT_MONOIMAGEDANMUVIEW_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC3CDD0)
#define RPG_CLIENT_MONOIMAGEDANMUVIEW_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xEC3CEA0)

namespace RPG::Client {
namespace offsets {
struct MonoImageDanmuView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72108u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLHDCKNHDJH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC3CF50u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC3CDD0u;
    static constexpr int kSlot_Awake = 6;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xEC3CEA0u;
    static constexpr int kSlot_Initialize = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoImageDanmuView_TypeDefinitionIndex = 72108u;
#pragma pack(push, 1)
class MonoImageDanmuView : public ::RPG::Client::MonoDanmuViewBase {
public:
    ::UnityEngine::UI::Image* JLHDCKNHDJH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC3CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOIMAGEDANMUVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOIMAGEDANMUVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC3CDD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOIMAGEDANMUVIEW_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOIMAGEDANMUVIEW_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::MFLJIEBFMOF*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xEC3CEA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::MFLJIEBFMOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOIMAGEDANMUVIEW_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFLJIEBFMOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOIMAGEDANMUVIEW_INITIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::MFLJIEBFMOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoImageDanmuView) == 0x28, "MonoImageDanmuView size mismatch");
static_assert(offsetof(MonoImageDanmuView, JLHDCKNHDJH) == 0x20, "MonoImageDanmuView.JLHDCKNHDJH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
