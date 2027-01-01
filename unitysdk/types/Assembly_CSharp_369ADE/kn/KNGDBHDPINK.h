#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define KNGDBHDPINK_CTOR_OFFSET UNITYSDK_OFFSET(0xC4DABC0)
#define KNGDBHDPINK_ONBIND_OFFSET UNITYSDK_OFFSET(0xC4DA690)
#define KNGDBHDPINK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC4DA930)

namespace offsets {
struct KNGDBHDPINK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74562u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPCAJDKDMEI = 0x68u;
    static constexpr ::std::size_t kField_FCDDMEAANPH = 0x70u;
    static constexpr ::std::size_t kField_LHIBEDODAHA = 0x78u;
    static constexpr ::std::size_t kField_EGAEPHINFAP = 0x80u;
    static constexpr ::std::size_t kField_AOKHJDHAAKP = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4DABC0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC4DA690u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC4DA930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNGDBHDPINK_TypeDefinitionIndex = 74562u;
#pragma pack(push, 1)
class KNGDBHDPINK : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Image* HPCAJDKDMEI; // 0x68
    ::UnityEngine::Transform* FCDDMEAANPH; // 0x70
    ::UnityEngine::Transform* LHIBEDODAHA; // 0x78
    ::UnityEngine::UI::Text* EGAEPHINFAP; // 0x80
    ::UnityEngine::Transform* AOKHJDHAAKP; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4DABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNGDBHDPINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNGDBHDPINK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC4DA690u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNGDBHDPINK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNGDBHDPINK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC4DA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNGDBHDPINK_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNGDBHDPINK_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNGDBHDPINK) == 0x90, "KNGDBHDPINK size mismatch");
static_assert(offsetof(KNGDBHDPINK, HPCAJDKDMEI) == 0x68, "KNGDBHDPINK.HPCAJDKDMEI offset mismatch");
static_assert(offsetof(KNGDBHDPINK, FCDDMEAANPH) == 0x70, "KNGDBHDPINK.FCDDMEAANPH offset mismatch");
static_assert(offsetof(KNGDBHDPINK, LHIBEDODAHA) == 0x78, "KNGDBHDPINK.LHIBEDODAHA offset mismatch");
static_assert(offsetof(KNGDBHDPINK, EGAEPHINFAP) == 0x80, "KNGDBHDPINK.EGAEPHINFAP offset mismatch");
static_assert(offsetof(KNGDBHDPINK, AOKHJDHAAKP) == 0x88, "KNGDBHDPINK.AOKHJDHAAKP offset mismatch");
UNITYSDK_DIAG_POP
