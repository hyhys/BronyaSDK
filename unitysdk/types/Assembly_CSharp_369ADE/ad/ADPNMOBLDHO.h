#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/af/AFEIDFNDFAK.h"

#define ADPNMOBLDHO_CTOR_OFFSET UNITYSDK_OFFSET(0xBAFC390)
#define ADPNMOBLDHO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBAFC440)
#define ADPNMOBLDHO_OGONFFNPOBK_OFFSET UNITYSDK_OFFSET(0xBAFCA70)

namespace offsets {
struct ADPNMOBLDHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88156u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x10u;
    static constexpr ::std::size_t kField_AMKOLNMPJFA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAFC390u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBAFC440u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
    static constexpr ::std::uintptr_t kRva_OGONFFNPOBK = 0xBAFCA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADPNMOBLDHO_TypeDefinitionIndex = 88156u;
#pragma pack(push, 1)
class ADPNMOBLDHO : public ::Il2CppObject {
public:
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x10
    ::LCGCPCJANGK* AMKOLNMPJFA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LCGCPCJANGK*, ::BICOIIAPJKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAFC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LCGCPCJANGK* a1, ::BICOIIAPJKC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADPNMOBLDHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCGCPCJANGK*, ::BICOIIAPJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADPNMOBLDHO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BBCICACBMCG* (*)(void*, ::AFEIDFNDFAK, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBAFC440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::BBCICACBMCG* BPLPBPMEODA(::AFEIDFNDFAK a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADPNMOBLDHO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBCICACBMCG* (*)(void*, ::AFEIDFNDFAK, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADPNMOBLDHO_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::BBCICACBMCG* CallVirtual_BPLPBPMEODA(::AFEIDFNDFAK a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::BBCICACBMCG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_OGONFFNPOBK = ::KPPMPADGAJE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OGONFFNPOBK { static constexpr ::std::uintptr_t rva = 0xBAFCA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGONFFNPOBK"; using Fn = Fn_OGONFFNPOBK; };
    ::KPPMPADGAJE* OGONFFNPOBK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADPNMOBLDHO_OGONFFNPOBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPPMPADGAJE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADPNMOBLDHO_OGONFFNPOBK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADPNMOBLDHO) == 0x20, "ADPNMOBLDHO size mismatch");
static_assert(offsetof(ADPNMOBLDHO, MPFFGNPIDOA) == 0x10, "ADPNMOBLDHO.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(ADPNMOBLDHO, AMKOLNMPJFA) == 0x18, "ADPNMOBLDHO.AMKOLNMPJFA offset mismatch");
UNITYSDK_DIAG_POP
