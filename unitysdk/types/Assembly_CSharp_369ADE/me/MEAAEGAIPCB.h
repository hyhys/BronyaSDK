#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEAAEGAIPCB_CTOR_OFFSET UNITYSDK_OFFSET(0xC8E8ED0)
#define MEAAEGAIPCB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC8E8E60)
#define MEAAEGAIPCB_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC8E8EE0)
#define MEAAEGAIPCB_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC8E91C0)
#define MEAAEGAIPCB_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC8E9200)
#define MEAAEGAIPCB_LFOKHIBFLIM_OFFSET UNITYSDK_OFFSET(0xC8E9270)
#define MEAAEGAIPCB_BPEHGFIILGO_OFFSET UNITYSDK_OFFSET(0xC8E9860)
#define MEAAEGAIPCB_LKFEAFHIGLE_OFFSET UNITYSDK_OFFSET(0xC8E9AA0)
#define MEAAEGAIPCB_PHKIGBHONMJ_OFFSET UNITYSDK_OFFSET(0xC8EA590)
#define MEAAEGAIPCB_OGBFHOKHBML_OFFSET UNITYSDK_OFFSET(0xC8EAD20)
#define MEAAEGAIPCB_MGPLCIDEKIB_OFFSET UNITYSDK_OFFSET(0xC8EAE40)
#define MEAAEGAIPCB_CLMAMIDMJFN_OFFSET UNITYSDK_OFFSET(0xC8EAF60)
#define MEAAEGAIPCB_IJNCOMMMEKM_OFFSET UNITYSDK_OFFSET(0xC8EB030)
#define MEAAEGAIPCB_FACNDHHCBDK_OFFSET UNITYSDK_OFFSET(0xC8EB600)

namespace offsets {
struct MEAAEGAIPCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82447u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8E8ED0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC8E8E60u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC8E8EE0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC8E91C0u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xC8E9200u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_LFOKHIBFLIM = 0xC8E9270u;
    static constexpr ::std::uintptr_t kRva_BPEHGFIILGO = 0xC8E9860u;
    static constexpr ::std::uintptr_t kRva_LKFEAFHIGLE = 0xC8E9AA0u;
    static constexpr ::std::uintptr_t kRva_PHKIGBHONMJ = 0xC8EA590u;
    static constexpr ::std::uintptr_t kRva_OGBFHOKHBML = 0xC8EAD20u;
    static constexpr ::std::uintptr_t kRva_MGPLCIDEKIB = 0xC8EAE40u;
    static constexpr ::std::uintptr_t kRva_CLMAMIDMJFN = 0xC8EAF60u;
    static constexpr ::std::uintptr_t kRva_IJNCOMMMEKM = 0xC8EB030u;
    static constexpr ::std::uintptr_t kRva_FACNDHHCBDK = 0xC8EB600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEAAEGAIPCB_TypeDefinitionIndex = 82447u;
#pragma pack(push, 1)
class MEAAEGAIPCB : public ::Il2CppObject {
public:
    ::JBACCAGFHON* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8E8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEAAEGAIPCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEAAEGAIPCB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MEAAEGAIPCB* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC8E8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MEAAEGAIPCB* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEAAEGAIPCB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEAAEGAIPCB* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEAAEGAIPCB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC8E8EE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEAAEGAIPCB_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEAAEGAIPCB_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC8E91C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEAAEGAIPCB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEAAEGAIPCB_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xC8E9200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEAAEGAIPCB_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEAAEGAIPCB_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LFOKHIBFLIM = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_LFOKHIBFLIM { static constexpr ::std::uintptr_t rva = 0xC8E9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFOKHIBFLIM"; using Fn = Fn_LFOKHIBFLIM; };
    ::System::Void LFOKHIBFLIM(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEAAEGAIPCB_LFOKHIBFLIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEAAEGAIPCB_LFOKHIBFLIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPEHGFIILGO = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_BPEHGFIILGO { static constexpr ::std::uintptr_t rva = 0xC8E9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPEHGFIILGO"; using Fn = Fn_BPEHGFIILGO; };
    ::System::Void BPEHGFIILGO(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEAAEGAIPCB_BPEHGFIILGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEAAEGAIPCB_BPEHGFIILGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKFEAFHIGLE = ::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LKFEAFHIGLE { static constexpr ::std::uintptr_t rva = 0xC8E9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFEAFHIGLE"; using Fn = Fn_LKFEAFHIGLE; };
    ::System::Void LKFEAFHIGLE(::Il2CppObject* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEAAEGAIPCB_LKFEAFHIGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEAAEGAIPCB_LKFEAFHIGLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PHKIGBHONMJ = ::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_PHKIGBHONMJ { static constexpr ::std::uintptr_t rva = 0xC8EA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHKIGBHONMJ"; using Fn = Fn_PHKIGBHONMJ; };
    ::System::Void PHKIGBHONMJ(::Il2CppObject* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEAAEGAIPCB_PHKIGBHONMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEAAEGAIPCB_PHKIGBHONMJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OGBFHOKHBML = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_OGBFHOKHBML { static constexpr ::std::uintptr_t rva = 0xC8EAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGBFHOKHBML"; using Fn = Fn_OGBFHOKHBML; };
    ::System::Void OGBFHOKHBML(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEAAEGAIPCB_OGBFHOKHBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEAAEGAIPCB_OGBFHOKHBML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGPLCIDEKIB = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_MGPLCIDEKIB { static constexpr ::std::uintptr_t rva = 0xC8EAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGPLCIDEKIB"; using Fn = Fn_MGPLCIDEKIB; };
    ::System::Void MGPLCIDEKIB(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEAAEGAIPCB_MGPLCIDEKIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEAAEGAIPCB_MGPLCIDEKIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLMAMIDMJFN = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_CLMAMIDMJFN { static constexpr ::std::uintptr_t rva = 0xC8EAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLMAMIDMJFN"; using Fn = Fn_CLMAMIDMJFN; };
    ::System::Void CLMAMIDMJFN(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEAAEGAIPCB_CLMAMIDMJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEAAEGAIPCB_CLMAMIDMJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJNCOMMMEKM = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_IJNCOMMMEKM { static constexpr ::std::uintptr_t rva = 0xC8EB030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJNCOMMMEKM"; using Fn = Fn_IJNCOMMMEKM; };
    ::System::Void IJNCOMMMEKM(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEAAEGAIPCB_IJNCOMMMEKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEAAEGAIPCB_IJNCOMMMEKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FACNDHHCBDK = ::System::Void (*)(void*, ::AGCPAMNLCGN*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FACNDHHCBDK { static constexpr ::std::uintptr_t rva = 0xC8EB600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FACNDHHCBDK"; using Fn = Fn_FACNDHHCBDK; };
    ::System::Void FACNDHHCBDK(::AGCPAMNLCGN* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEAAEGAIPCB_FACNDHHCBDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEAAEGAIPCB_FACNDHHCBDK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEAAEGAIPCB) == 0x18, "MEAAEGAIPCB size mismatch");
static_assert(offsetof(MEAAEGAIPCB, PDENFEFCAGN) == 0x10, "MEAAEGAIPCB.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
