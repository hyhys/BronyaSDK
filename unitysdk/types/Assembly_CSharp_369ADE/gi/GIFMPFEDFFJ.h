#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBAJLKHNLHH.h"

#define GIFMPFEDFFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x174C8260)
#define GIFMPFEDFFJ_ONBIND_OFFSET UNITYSDK_OFFSET(0x174C8130)
#define GIFMPFEDFFJ_MPGLJNHHKDF_OFFSET UNITYSDK_OFFSET(0x174C81E0)

namespace offsets {
struct GIFMPFEDFFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75049u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174C8260u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x174C8130u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_MPGLJNHHKDF = 0x174C81E0u;
    static constexpr int kSlot_MPGLJNHHKDF = 24;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIFMPFEDFFJ_TypeDefinitionIndex = 75049u;
#pragma pack(push, 1)
class GIFMPFEDFFJ : public ::FBAJLKHNLHH {
public:
    ::UnityEngine::Animation* KCOAILOHDND; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174C8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFMPFEDFFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFMPFEDFFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x174C8130u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFMPFEDFFJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFMPFEDFFJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MPGLJNHHKDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPGLJNHHKDF { static constexpr ::std::uintptr_t rva = 0x174C81E0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "MPGLJNHHKDF"; using Fn = Fn_MPGLJNHHKDF; };
    ::System::Void MPGLJNHHKDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFMPFEDFFJ_MPGLJNHHKDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFMPFEDFFJ_MPGLJNHHKDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MPGLJNHHKDF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIFMPFEDFFJ) == 0x80, "GIFMPFEDFFJ size mismatch");
static_assert(offsetof(GIFMPFEDFFJ, KCOAILOHDND) == 0x78, "GIFMPFEDFFJ.KCOAILOHDND offset mismatch");
UNITYSDK_DIAG_POP
