#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define NDFFOKFKGKG_CTOR_OFFSET UNITYSDK_OFFSET(0xCB9A070)
#define NDFFOKFKGKG_ONBIND_OFFSET UNITYSDK_OFFSET(0xCB99D30)
#define NDFFOKFKGKG_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0xCB99DD0)
#define NDFFOKFKGKG_JHJODHHJLAK_OFFSET UNITYSDK_OFFSET(0xCB99FE0)

namespace offsets {
struct NDFFOKFKGKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75083u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x68u;
    static constexpr ::std::size_t kField_AKBPNMEFGAO = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB9A070u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCB99D30u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_JJBGNJFCHPL = 0xCB99DD0u;
    static constexpr int kSlot_JJBGNJFCHPL = 23;
    static constexpr ::std::uintptr_t kRva_JHJODHHJLAK = 0xCB99FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDFFOKFKGKG_TypeDefinitionIndex = 75083u;
#pragma pack(push, 1)
class NDFFOKFKGKG : public ::FMPCODLIOLG {
public:
    using u_u_c_u_DisplayClass3_0 = ::NDFFOKFKGKG__u_u_c_u_DisplayClass3_0;
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x68
    ::System::Boolean AKBPNMEFGAO; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB9A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFFOKFKGKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFFOKFKGKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCB99D30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFFOKFKGKG_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFFOKFKGKG_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JJBGNJFCHPL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJBGNJFCHPL { static constexpr ::std::uintptr_t rva = 0xCB99DD0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "JJBGNJFCHPL"; using Fn = Fn_JJBGNJFCHPL; };
    ::System::Void JJBGNJFCHPL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFFOKFKGKG_JJBGNJFCHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFFOKFKGKG_JJBGNJFCHPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JJBGNJFCHPL(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_JHJODHHJLAK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JHJODHHJLAK { static constexpr ::std::uintptr_t rva = 0xCB99FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHJODHHJLAK"; using Fn = Fn_JHJODHHJLAK; };
    ::System::Void JHJODHHJLAK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFFOKFKGKG_JHJODHHJLAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFFOKFKGKG_JHJODHHJLAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDFFOKFKGKG) == 0x78, "NDFFOKFKGKG size mismatch");
static_assert(offsetof(NDFFOKFKGKG, JPHOOFFIAAH) == 0x68, "NDFFOKFKGKG.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(NDFFOKFKGKG, AKBPNMEFGAO) == 0x70, "NDFFOKFKGKG.AKBPNMEFGAO offset mismatch");
UNITYSDK_DIAG_POP
