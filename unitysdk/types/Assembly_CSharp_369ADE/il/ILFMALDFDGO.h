#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ka/KAANKGHDHCB.h"

#define ILFMALDFDGO_CTOR_OFFSET UNITYSDK_OFFSET(0xBE59D70)
#define ILFMALDFDGO_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xBE5A2B0)

namespace offsets {
struct ILFMALDFDGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88515u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIHFKAGKEMC = 0x20u;
    static constexpr ::std::size_t kField_JIBMHCAGPNC = 0x28u;
    static constexpr ::std::size_t kField_MINCCILIJNN = 0x30u;
    static constexpr ::std::size_t kField_FBLABDAPFNK = 0x34u;
    static constexpr ::std::size_t kField_GGCOENFCMOF = 0x35u;
    static constexpr ::std::size_t kField_PAMMJBPMBMN = 0x36u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE59D70u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xBE5A2B0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILFMALDFDGO_TypeDefinitionIndex = 88515u;
#pragma pack(push, 1)
class ILFMALDFDGO : public ::KAANKGHDHCB {
public:
    using u_u_c_u_DisplayClass7_0 = ::ILFMALDFDGO__u_u_c_u_DisplayClass7_0;
    ::System::String* IIHFKAGKEMC; // 0x20
    ::System::String* JIBMHCAGPNC; // 0x28
    ::System::Single MINCCILIJNN; // 0x30
    ::System::Boolean FBLABDAPFNK; // 0x34
    ::System::Boolean GGCOENFCMOF; // 0x35
    ::System::Boolean PAMMJBPMBMN; // 0x36
    ::std::uint8_t _tail_pad_0x37[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE59D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFMALDFDGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFMALDFDGO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xBE5A2B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFMALDFDGO_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFMALDFDGO_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILFMALDFDGO) == 0x38, "ILFMALDFDGO size mismatch");
static_assert(offsetof(ILFMALDFDGO, IIHFKAGKEMC) == 0x20, "ILFMALDFDGO.IIHFKAGKEMC offset mismatch");
static_assert(offsetof(ILFMALDFDGO, JIBMHCAGPNC) == 0x28, "ILFMALDFDGO.JIBMHCAGPNC offset mismatch");
static_assert(offsetof(ILFMALDFDGO, MINCCILIJNN) == 0x30, "ILFMALDFDGO.MINCCILIJNN offset mismatch");
static_assert(offsetof(ILFMALDFDGO, FBLABDAPFNK) == 0x34, "ILFMALDFDGO.FBLABDAPFNK offset mismatch");
static_assert(offsetof(ILFMALDFDGO, GGCOENFCMOF) == 0x35, "ILFMALDFDGO.GGCOENFCMOF offset mismatch");
static_assert(offsetof(ILFMALDFDGO, PAMMJBPMBMN) == 0x36, "ILFMALDFDGO.PAMMJBPMBMN offset mismatch");
UNITYSDK_DIAG_POP
