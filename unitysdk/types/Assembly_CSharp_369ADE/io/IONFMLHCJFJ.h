#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IONFMLHCJFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBF19710)
#define IONFMLHCJFJ_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xBF197C0)
#define IONFMLHCJFJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF1A6D0)
#define IONFMLHCJFJ_BHMGHNIBDKE_OFFSET UNITYSDK_OFFSET(0xBF1A2B0)
#define IONFMLHCJFJ_AFOBEGOJDFA_OFFSET UNITYSDK_OFFSET(0xBF19BB0)
#define IONFMLHCJFJ_NMPJEJADONK_OFFSET UNITYSDK_OFFSET(0xBF19F30)

namespace offsets {
struct IONFMLHCJFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72298u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHBNDJGDKDA = 0x10u;
    static constexpr ::std::size_t kField_EDLCJHNBKDN = 0x18u;
    static constexpr ::std::size_t kField_OIKPPAFNOEJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF19710u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xBF197C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF1A6D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BHMGHNIBDKE = 0xBF1A2B0u;
    static constexpr ::std::uintptr_t kRva_AFOBEGOJDFA = 0xBF19BB0u;
    static constexpr ::std::uintptr_t kRva_NMPJEJADONK = 0xBF19F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IONFMLHCJFJ_TypeDefinitionIndex = 72298u;
#pragma pack(push, 1)
class IONFMLHCJFJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::CharacterReplaceMaterialRenderList* NHBNDJGDKDA; // 0x10
    ::MOEMPPDFFLE* EDLCJHNBKDN; // 0x18
    ::Il2CppDictionary<::System::Int32, ::System::UInt32>* OIKPPAFNOEJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MOEMPPDFFLE*, ::RPG::GameCore::CharacterReplaceMaterialRenderList*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF19710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MOEMPPDFFLE* a1, ::RPG::GameCore::CharacterReplaceMaterialRenderList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONFMLHCJFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOEMPPDFFLE*, ::RPG::GameCore::CharacterReplaceMaterialRenderList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONFMLHCJFJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xBF197C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONFMLHCJFJ_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONFMLHCJFJ_PKADDEPKJFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF1A6D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONFMLHCJFJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONFMLHCJFJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BHMGHNIBDKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHMGHNIBDKE { static constexpr ::std::uintptr_t rva = 0xBF1A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHMGHNIBDKE"; using Fn = Fn_BHMGHNIBDKE; };
    ::System::Void BHMGHNIBDKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONFMLHCJFJ_BHMGHNIBDKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONFMLHCJFJ_BHMGHNIBDKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFOBEGOJDFA = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AFOBEGOJDFA { static constexpr ::std::uintptr_t rva = 0xBF19BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFOBEGOJDFA"; using Fn = Fn_AFOBEGOJDFA; };
    ::System::UInt32 AFOBEGOJDFA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONFMLHCJFJ_AFOBEGOJDFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONFMLHCJFJ_AFOBEGOJDFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMPJEJADONK = ::System::Boolean (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_NMPJEJADONK { static constexpr ::std::uintptr_t rva = 0xBF19F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPJEJADONK"; using Fn = Fn_NMPJEJADONK; };
    ::System::Boolean NMPJEJADONK(::System::String* a1, ::System::UInt32 a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONFMLHCJFJ_NMPJEJADONK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONFMLHCJFJ_NMPJEJADONK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IONFMLHCJFJ) == 0x28, "IONFMLHCJFJ size mismatch");
static_assert(offsetof(IONFMLHCJFJ, NHBNDJGDKDA) == 0x10, "IONFMLHCJFJ.NHBNDJGDKDA offset mismatch");
static_assert(offsetof(IONFMLHCJFJ, EDLCJHNBKDN) == 0x18, "IONFMLHCJFJ.EDLCJHNBKDN offset mismatch");
static_assert(offsetof(IONFMLHCJFJ, OIKPPAFNOEJ) == 0x20, "IONFMLHCJFJ.OIKPPAFNOEJ offset mismatch");
UNITYSDK_DIAG_POP
