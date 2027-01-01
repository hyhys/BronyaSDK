#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define BLPHAKIGKLK_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF2400)
#define BLPHAKIGKLK_ONBIND_OFFSET UNITYSDK_OFFSET(0xCAF2280)
#define BLPHAKIGKLK_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0xCAF2350)

namespace offsets {
struct BLPHAKIGKLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74803u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFNGLMDMENE = 0x68u;
    static constexpr ::std::size_t kField_LANBHBALFOA = 0x70u;
    static constexpr ::std::size_t kField_LGCHPLAJBKL = 0x74u;
    static constexpr ::std::size_t kField_OGAGNOPLEIH = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF2400u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCAF2280u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_JJBGNJFCHPL = 0xCAF2350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLPHAKIGKLK_TypeDefinitionIndex = 74803u;
#pragma pack(push, 1)
class BLPHAKIGKLK : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animator* CFNGLMDMENE; // 0x68
    ::System::Int32 LANBHBALFOA; // 0x70
    ::System::Int32 LGCHPLAJBKL; // 0x74
    ::std::uint8_t OGAGNOPLEIH[0x2]; // 0x78 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x7A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHAKIGKLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHAKIGKLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCAF2280u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHAKIGKLK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHAKIGKLK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JJBGNJFCHPL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJBGNJFCHPL { static constexpr ::std::uintptr_t rva = 0xCAF2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJBGNJFCHPL"; using Fn = Fn_JJBGNJFCHPL; };
    ::System::Void JJBGNJFCHPL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLPHAKIGKLK_JJBGNJFCHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLPHAKIGKLK_JJBGNJFCHPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLPHAKIGKLK) == 0x80, "BLPHAKIGKLK size mismatch");
static_assert(offsetof(BLPHAKIGKLK, CFNGLMDMENE) == 0x68, "BLPHAKIGKLK.CFNGLMDMENE offset mismatch");
static_assert(offsetof(BLPHAKIGKLK, LANBHBALFOA) == 0x70, "BLPHAKIGKLK.LANBHBALFOA offset mismatch");
static_assert(offsetof(BLPHAKIGKLK, LGCHPLAJBKL) == 0x74, "BLPHAKIGKLK.LGCHPLAJBKL offset mismatch");
static_assert(offsetof(BLPHAKIGKLK, OGAGNOPLEIH) == 0x78, "BLPHAKIGKLK.OGAGNOPLEIH offset mismatch");
UNITYSDK_DIAG_POP
