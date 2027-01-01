#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define PIPJHDOKNEE_CTOR_OFFSET UNITYSDK_OFFSET(0xD3BB650)
#define PIPJHDOKNEE_ONBIND_OFFSET UNITYSDK_OFFSET(0xD3BB5D0)

namespace offsets {
struct PIPJHDOKNEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75087u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFFIAEFGBOB = 0x68u;
    static constexpr ::std::size_t kField_HNPONLDLJIL = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3BB650u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD3BB5D0u;
    static constexpr int kSlot_m_OnBind = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIPJHDOKNEE_TypeDefinitionIndex = 75087u;
#pragma pack(push, 1)
class PIPJHDOKNEE : public ::FMPCODLIOLG {
public:
    ::NAIMBODMJNH* OFFIAEFGBOB; // 0x68
    ::LOIPKPKDGGD* HNPONLDLJIL; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3BB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPJHDOKNEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPJHDOKNEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD3BB5D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPJHDOKNEE_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPJHDOKNEE_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIPJHDOKNEE) == 0x78, "PIPJHDOKNEE size mismatch");
static_assert(offsetof(PIPJHDOKNEE, OFFIAEFGBOB) == 0x68, "PIPJHDOKNEE.OFFIAEFGBOB offset mismatch");
static_assert(offsetof(PIPJHDOKNEE, HNPONLDLJIL) == 0x70, "PIPJHDOKNEE.HNPONLDLJIL offset mismatch");
UNITYSDK_DIAG_POP
