#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAJCDMIAAGB_CTOR_OFFSET UNITYSDK_OFFSET(0xCDED210)
#define OAJCDMIAAGB_REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xCDED3A0)
#define OAJCDMIAAGB_UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xCDED480)
#define OAJCDMIAAGB_JIGHEIMKJLK_OFFSET UNITYSDK_OFFSET(0xCDED520)

namespace offsets {
struct OAJCDMIAAGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55757u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJPOEMIKGKB = 0x68u;
    static constexpr ::std::size_t kField_KHCFEEHLEFH = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDED210u;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventCallback = 0xCDED3A0u;
    static constexpr int kSlot_m_RegisterEventCallback = 10;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEventCallback = 0xCDED480u;
    static constexpr int kSlot_m_UnregisterEventCallback = 11;
    static constexpr ::std::uintptr_t kRva_JIGHEIMKJLK = 0xCDED520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAJCDMIAAGB_TypeDefinitionIndex = 55757u;
#pragma pack(push, 1)
class OAJCDMIAAGB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x58];
    ::System::String* LJPOEMIKGKB; // 0x68
    ::System::Boolean KHCFEEHLEFH; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GHHFHKBJFIL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDED210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GHHFHKBJFIL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAJCDMIAAGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GHHFHKBJFIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAJCDMIAAGB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RegisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventCallback { static constexpr ::std::uintptr_t rva = 0xCDED3A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_RegisterEventCallback"; using Fn = Fn_m_RegisterEventCallback; };
    ::System::Void m_RegisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAJCDMIAAGB_REGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAJCDMIAAGB_REGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RegisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UnregisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterEventCallback { static constexpr ::std::uintptr_t rva = 0xCDED480u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_UnregisterEventCallback"; using Fn = Fn_m_UnregisterEventCallback; };
    ::System::Void m_UnregisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAJCDMIAAGB_UNREGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAJCDMIAAGB_UNREGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnregisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JIGHEIMKJLK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JIGHEIMKJLK { static constexpr ::std::uintptr_t rva = 0xCDED520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIGHEIMKJLK"; using Fn = Fn_JIGHEIMKJLK; };
    ::System::Void JIGHEIMKJLK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAJCDMIAAGB_JIGHEIMKJLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAJCDMIAAGB_JIGHEIMKJLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAJCDMIAAGB) == 0x78, "OAJCDMIAAGB size mismatch");
static_assert(offsetof(OAJCDMIAAGB, LJPOEMIKGKB) == 0x68, "OAJCDMIAAGB.LJPOEMIKGKB offset mismatch");
static_assert(offsetof(OAJCDMIAAGB, KHCFEEHLEFH) == 0x70, "OAJCDMIAAGB.KHCFEEHLEFH offset mismatch");
UNITYSDK_DIAG_POP
