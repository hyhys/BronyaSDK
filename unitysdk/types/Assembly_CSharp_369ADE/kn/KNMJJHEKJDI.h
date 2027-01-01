#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNMJJHEKJDI_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E5660)
#define KNMJJHEKJDI_ADD_ONMAYBECHANGED_OFFSET UNITYSDK_OFFSET(0xC4E55A0)
#define KNMJJHEKJDI_REMOVE_ONMAYBECHANGED_OFFSET UNITYSDK_OFFSET(0xC4E5600)
#define KNMJJHEKJDI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4E5720)
#define KNMJJHEKJDI_OFBKIOEEMKE_OFFSET UNITYSDK_OFFSET(0xC4E57A0)
#define KNMJJHEKJDI_PPEDLFNLPCN_OFFSET UNITYSDK_OFFSET(0xC4E5A40)

namespace offsets {
struct KNMJJHEKJDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84365u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJDFLANLCEF = 0x10u;
    static constexpr ::std::size_t kField_EOPAAKIBIEP = 0x18u;
    static constexpr ::std::size_t kField_OnMaybeChanged = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4E5660u;
    static constexpr ::std::uintptr_t kRva_add_OnMaybeChanged = 0xC4E55A0u;
    static constexpr ::std::uintptr_t kRva_remove_OnMaybeChanged = 0xC4E5600u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC4E5720u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OFBKIOEEMKE = 0xC4E57A0u;
    static constexpr ::std::uintptr_t kRva_PPEDLFNLPCN = 0xC4E5A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNMJJHEKJDI_TypeDefinitionIndex = 84365u;
#pragma pack(push, 1)
class KNMJJHEKJDI : public ::Il2CppObject {
public:
    using FHBDJHIOLJG = ::KNMJJHEKJDI__FHBDJHIOLJG;
    ::NLHNLMGAACM* OJDFLANLCEF; // 0x10
    ::Il2CppObject* EOPAAKIBIEP; // 0x18
    ::System::Action* OnMaybeChanged; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NLHNLMGAACM*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4E5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NLHNLMGAACM* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNMJJHEKJDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLHNLMGAACM*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNMJJHEKJDI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_add_OnMaybeChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnMaybeChanged { static constexpr ::std::uintptr_t rva = 0xC4E55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnMaybeChanged"; using Fn = Fn_add_OnMaybeChanged; };
    ::System::Void add_OnMaybeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNMJJHEKJDI_ADD_ONMAYBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNMJJHEKJDI_ADD_ONMAYBECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnMaybeChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnMaybeChanged { static constexpr ::std::uintptr_t rva = 0xC4E5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnMaybeChanged"; using Fn = Fn_remove_OnMaybeChanged; };
    ::System::Void remove_OnMaybeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNMJJHEKJDI_REMOVE_ONMAYBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNMJJHEKJDI_REMOVE_ONMAYBECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC4E5720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNMJJHEKJDI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNMJJHEKJDI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OFBKIOEEMKE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OFBKIOEEMKE { static constexpr ::std::uintptr_t rva = 0xC4E57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFBKIOEEMKE"; using Fn = Fn_OFBKIOEEMKE; };
    ::System::Void OFBKIOEEMKE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNMJJHEKJDI_OFBKIOEEMKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNMJJHEKJDI_OFBKIOEEMKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPEDLFNLPCN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PPEDLFNLPCN { static constexpr ::std::uintptr_t rva = 0xC4E5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEDLFNLPCN"; using Fn = Fn_PPEDLFNLPCN; };
    ::System::Boolean PPEDLFNLPCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNMJJHEKJDI_PPEDLFNLPCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNMJJHEKJDI_PPEDLFNLPCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNMJJHEKJDI) == 0x28, "KNMJJHEKJDI size mismatch");
static_assert(offsetof(KNMJJHEKJDI, OJDFLANLCEF) == 0x10, "KNMJJHEKJDI.OJDFLANLCEF offset mismatch");
static_assert(offsetof(KNMJJHEKJDI, EOPAAKIBIEP) == 0x18, "KNMJJHEKJDI.EOPAAKIBIEP offset mismatch");
static_assert(offsetof(KNMJJHEKJDI, OnMaybeChanged) == 0x20, "KNMJJHEKJDI.OnMaybeChanged offset mismatch");
UNITYSDK_DIAG_POP
