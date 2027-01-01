#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/le/LEMPCCICHAA.h"

#define MDDCPINJLLK_CTOR_OFFSET UNITYSDK_OFFSET(0xC8CC6F0)
#define MDDCPINJLLK_KAJOBJFIAMJ_OFFSET UNITYSDK_OFFSET(0xC8CC510)
#define MDDCPINJLLK_ECIPFMLHBKG_OFFSET UNITYSDK_OFFSET(0xC8CC580)
#define MDDCPINJLLK_FMJBFKGPEPP_OFFSET UNITYSDK_OFFSET(0xC8CC5F0)
#define MDDCPINJLLK_MFLPNHDNCBD_OFFSET UNITYSDK_OFFSET(0xC8CC660)

namespace offsets {
struct MDDCPINJLLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81882u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8CC6F0u;
    static constexpr ::std::uintptr_t kRva_KAJOBJFIAMJ = 0xC8CC510u;
    static constexpr int kSlot_KAJOBJFIAMJ = 5;
    static constexpr ::std::uintptr_t kRva_ECIPFMLHBKG = 0xC8CC580u;
    static constexpr ::std::uintptr_t kRva_FMJBFKGPEPP = 0xC8CC5F0u;
    static constexpr ::std::uintptr_t kRva_MFLPNHDNCBD = 0xC8CC660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDDCPINJLLK_TypeDefinitionIndex = 81882u;
#pragma pack(push, 1)
class MDDCPINJLLK : public ::LEMPCCICHAA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8CC6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDCPINJLLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDCPINJLLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAJOBJFIAMJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KAJOBJFIAMJ { static constexpr ::std::uintptr_t rva = 0xC8CC510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KAJOBJFIAMJ"; using Fn = Fn_KAJOBJFIAMJ; };
    ::System::String* KAJOBJFIAMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDCPINJLLK_KAJOBJFIAMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDCPINJLLK_KAJOBJFIAMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KAJOBJFIAMJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ECIPFMLHBKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECIPFMLHBKG { static constexpr ::std::uintptr_t rva = 0xC8CC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECIPFMLHBKG"; using Fn = Fn_ECIPFMLHBKG; };
    ::System::Void ECIPFMLHBKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDCPINJLLK_ECIPFMLHBKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDCPINJLLK_ECIPFMLHBKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMJBFKGPEPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMJBFKGPEPP { static constexpr ::std::uintptr_t rva = 0xC8CC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMJBFKGPEPP"; using Fn = Fn_FMJBFKGPEPP; };
    ::System::Void FMJBFKGPEPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDCPINJLLK_FMJBFKGPEPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDCPINJLLK_FMJBFKGPEPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFLPNHDNCBD = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_MFLPNHDNCBD { static constexpr ::std::uintptr_t rva = 0xC8CC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFLPNHDNCBD"; using Fn = Fn_MFLPNHDNCBD; };
    ::System::Void MFLPNHDNCBD(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDCPINJLLK_MFLPNHDNCBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDCPINJLLK_MFLPNHDNCBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDDCPINJLLK) == 0x20, "MDDCPINJLLK size mismatch");
UNITYSDK_DIAG_POP
