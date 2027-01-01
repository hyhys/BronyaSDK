#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define PKKFCCHPDEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD414D10)
#define PKKFCCHPDEL_FGICCPHJGGB_OFFSET UNITYSDK_OFFSET(0xD414BA0)
#define PKKFCCHPDEL_ONBIND_OFFSET UNITYSDK_OFFSET(0xD414C60)

namespace offsets {
struct PKKFCCHPDEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75643u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x68u;
    static constexpr ::std::size_t kField_IAPJFCPEOBL = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD414D10u;
    static constexpr ::std::uintptr_t kRva_FGICCPHJGGB = 0xD414BA0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD414C60u;
    static constexpr int kSlot_m_OnBind = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKKFCCHPDEL_TypeDefinitionIndex = 75643u;
#pragma pack(push, 1)
class PKKFCCHPDEL : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x68
    ::std::uint8_t IAPJFCPEOBL[0x2]; // 0x70 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x72[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD414D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKFCCHPDEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKFCCHPDEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGICCPHJGGB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FGICCPHJGGB { static constexpr ::std::uintptr_t rva = 0xD414BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGICCPHJGGB"; using Fn = Fn_FGICCPHJGGB; };
    ::System::Void FGICCPHJGGB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKFCCHPDEL_FGICCPHJGGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKFCCHPDEL_FGICCPHJGGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD414C60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKFCCHPDEL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKFCCHPDEL_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKKFCCHPDEL) == 0x78, "PKKFCCHPDEL size mismatch");
static_assert(offsetof(PKKFCCHPDEL, JPHOOFFIAAH) == 0x68, "PKKFCCHPDEL.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(PKKFCCHPDEL, IAPJFCPEOBL) == 0x70, "PKKFCCHPDEL.IAPJFCPEOBL offset mismatch");
UNITYSDK_DIAG_POP
