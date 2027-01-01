#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKPJIAAHLBG_CTOR_OFFSET UNITYSDK_OFFSET(0xC75FFE0)
#define LKPJIAAHLBG_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xC75F620)
#define LKPJIAAHLBG_DLGFMPNEHGO_OFFSET UNITYSDK_OFFSET(0xC75FC60)
#define LKPJIAAHLBG_CBIOMOBPMDK_OFFSET UNITYSDK_OFFSET(0xC75FE60)

namespace offsets {
struct LKPJIAAHLBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81910u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC75FFE0u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xC75F620u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
    static constexpr ::std::uintptr_t kRva_DLGFMPNEHGO = 0xC75FC60u;
    static constexpr ::std::uintptr_t kRva_CBIOMOBPMDK = 0xC75FE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKPJIAAHLBG_TypeDefinitionIndex = 81910u;
#pragma pack(push, 1)
class LKPJIAAHLBG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC75FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKPJIAAHLBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKPJIAAHLBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xC75F620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKPJIAAHLBG_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKPJIAAHLBG_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, ::System::Int32* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_DLGFMPNEHGO = ::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_DLGFMPNEHGO { static constexpr ::std::uintptr_t rva = 0xC75FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLGFMPNEHGO"; using Fn = Fn_DLGFMPNEHGO; };
    ::System::Boolean DLGFMPNEHGO(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKPJIAAHLBG_DLGFMPNEHGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKPJIAAHLBG_DLGFMPNEHGO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CBIOMOBPMDK = ::Il2CppList<::NBJLLEBFGPD*>* (*)(void*, ::System::String*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_CBIOMOBPMDK { static constexpr ::std::uintptr_t rva = 0xC75FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBIOMOBPMDK"; using Fn = Fn_CBIOMOBPMDK; };
    ::Il2CppList<::NBJLLEBFGPD*>* CBIOMOBPMDK(::System::String* a1, ::KAKADGHNMFK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKPJIAAHLBG_CBIOMOBPMDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NBJLLEBFGPD*>* (*)(void*, ::System::String*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKPJIAAHLBG_CBIOMOBPMDK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKPJIAAHLBG) == 0x10, "LKPJIAAHLBG size mismatch");
UNITYSDK_DIAG_POP
