#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DIELGJIPJDM.h"

#define DDIOIKGHNFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xFB6BA30)
#define DDIOIKGHNFJ_ONBIND_OFFSET UNITYSDK_OFFSET(0xFB6B890)
#define DDIOIKGHNFJ_PFJDLLGFCOD_OFFSET UNITYSDK_OFFSET(0xFB6B970)

namespace offsets {
struct DDIOIKGHNFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74968u;
    static constexpr ::std::size_t kSize = 0x160u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJDDADAGCGH = 0x158u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB6BA30u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xFB6B890u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_PFJDLLGFCOD = 0xFB6B970u;
    static constexpr int kSlot_PFJDLLGFCOD = 33;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDIOIKGHNFJ_TypeDefinitionIndex = 74968u;
#pragma pack(push, 1)
class DDIOIKGHNFJ : public ::DIELGJIPJDM {
public:
    ::RPG::Client::UIProceduralShape* HJDDADAGCGH; // 0x158
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB6BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDIOIKGHNFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDIOIKGHNFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xFB6B890u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDIOIKGHNFJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDIOIKGHNFJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PFJDLLGFCOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFJDLLGFCOD { static constexpr ::std::uintptr_t rva = 0xFB6B970u; static constexpr int slot = 33; static constexpr ::std::string_view name = "PFJDLLGFCOD"; using Fn = Fn_PFJDLLGFCOD; };
    ::System::Void PFJDLLGFCOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDIOIKGHNFJ_PFJDLLGFCOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDIOIKGHNFJ_PFJDLLGFCOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PFJDLLGFCOD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDIOIKGHNFJ) == 0x160, "DDIOIKGHNFJ size mismatch");
static_assert(offsetof(DDIOIKGHNFJ, HJDDADAGCGH) == 0x158, "DDIOIKGHNFJ.HJDDADAGCGH offset mismatch");
UNITYSDK_DIAG_POP
