#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NANAIOBBDOE_CTOR_OFFSET UNITYSDK_OFFSET(0xCB0DE40)
#define NANAIOBBDOE_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xCB0D4D0)
#define NANAIOBBDOE_DLGFMPNEHGO_OFFSET UNITYSDK_OFFSET(0xCB0DBB0)
#define NANAIOBBDOE_CBIOMOBPMDK_OFFSET UNITYSDK_OFFSET(0xCB0DCC0)

namespace offsets {
struct NANAIOBBDOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81908u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB0DE40u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xCB0D4D0u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
    static constexpr ::std::uintptr_t kRva_DLGFMPNEHGO = 0xCB0DBB0u;
    static constexpr ::std::uintptr_t kRva_CBIOMOBPMDK = 0xCB0DCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NANAIOBBDOE_TypeDefinitionIndex = 81908u;
#pragma pack(push, 1)
class NANAIOBBDOE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB0DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANAIOBBDOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANAIOBBDOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::System::Int32, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xCB0D4D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::System::Int32 a1, ::KAKADGHNMFK* a2, ::KAKADGHNMFK* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANAIOBBDOE_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANAIOBBDOE_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::System::Int32 a1, ::KAKADGHNMFK* a2, ::KAKADGHNMFK* a3, ::System::Int32* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_DLGFMPNEHGO = ::System::Boolean (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_DLGFMPNEHGO { static constexpr ::std::uintptr_t rva = 0xCB0DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLGFMPNEHGO"; using Fn = Fn_DLGFMPNEHGO; };
    ::System::Boolean DLGFMPNEHGO(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANAIOBBDOE_DLGFMPNEHGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANAIOBBDOE_DLGFMPNEHGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBIOMOBPMDK = ::Il2CppList<::NBJLLEBFGPD*>* (*)(void*, ::System::String*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_CBIOMOBPMDK { static constexpr ::std::uintptr_t rva = 0xCB0DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBIOMOBPMDK"; using Fn = Fn_CBIOMOBPMDK; };
    ::Il2CppList<::NBJLLEBFGPD*>* CBIOMOBPMDK(::System::String* a1, ::KAKADGHNMFK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NANAIOBBDOE_CBIOMOBPMDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NBJLLEBFGPD*>* (*)(void*, ::System::String*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NANAIOBBDOE_CBIOMOBPMDK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NANAIOBBDOE) == 0x10, "NANAIOBBDOE size mismatch");
UNITYSDK_DIAG_POP
