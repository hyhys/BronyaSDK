#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDAHOGDFJIG_CTOR_OFFSET UNITYSDK_OFFSET(0xC8BB360)
#define MDAHOGDFJIG_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC8BB370)
#define MDAHOGDFJIG_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC8BB480)
#define MDAHOGDFJIG_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC8BBED0)
#define MDAHOGDFJIG_JNNBOPAFJGI_OFFSET UNITYSDK_OFFSET(0xC8BC6B0)
#define MDAHOGDFJIG_PNJLKONAPKG_OFFSET UNITYSDK_OFFSET(0xC8BC730)
#define MDAHOGDFJIG_DIHJHMAPNLL_OFFSET UNITYSDK_OFFSET(0xC8BBF90)
#define MDAHOGDFJIG_HABDMPDEDBG_OFFSET UNITYSDK_OFFSET(0xC8BB4D0)
#define MDAHOGDFJIG_EOEGNFBGECB_OFFSET UNITYSDK_OFFSET(0xC8BC7B0)

namespace offsets {
struct MDAHOGDFJIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79502u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_EFEAMKEFOBL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8BB360u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC8BB370u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC8BB480u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xC8BBED0u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_JNNBOPAFJGI = 0xC8BC6B0u;
    static constexpr ::std::uintptr_t kRva_PNJLKONAPKG = 0xC8BC730u;
    static constexpr ::std::uintptr_t kRva_DIHJHMAPNLL = 0xC8BBF90u;
    static constexpr ::std::uintptr_t kRva_HABDMPDEDBG = 0xC8BB4D0u;
    static constexpr ::std::uintptr_t kRva_EOEGNFBGECB = 0xC8BC7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDAHOGDFJIG_TypeDefinitionIndex = 79502u;
#pragma pack(push, 1)
class MDAHOGDFJIG : public ::Il2CppObject {
public:
    ::KPDKCEAFBHI* PDENFEFCAGN; // 0x10
    ::JIJBCGDANLJ* EEFMDEHLLFI; // 0x18
    ::System::Boolean EFEAMKEFOBL; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8BB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JIJBCGDANLJ* a1, ::KPDKCEAFBHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAHOGDFJIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAHOGDFJIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC8BB370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAHOGDFJIG_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAHOGDFJIG_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC8BB480u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAHOGDFJIG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAHOGDFJIG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xC8BBED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAHOGDFJIG_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAHOGDFJIG_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JNNBOPAFJGI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JNNBOPAFJGI { static constexpr ::std::uintptr_t rva = 0xC8BC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNNBOPAFJGI"; using Fn = Fn_JNNBOPAFJGI; };
    ::System::Void JNNBOPAFJGI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAHOGDFJIG_JNNBOPAFJGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAHOGDFJIG_JNNBOPAFJGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNJLKONAPKG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PNJLKONAPKG { static constexpr ::std::uintptr_t rva = 0xC8BC730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNJLKONAPKG"; using Fn = Fn_PNJLKONAPKG; };
    ::System::Void PNJLKONAPKG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAHOGDFJIG_PNJLKONAPKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAHOGDFJIG_PNJLKONAPKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIHJHMAPNLL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DIHJHMAPNLL { static constexpr ::std::uintptr_t rva = 0xC8BBF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIHJHMAPNLL"; using Fn = Fn_DIHJHMAPNLL; };
    ::System::Void DIHJHMAPNLL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAHOGDFJIG_DIHJHMAPNLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAHOGDFJIG_DIHJHMAPNLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HABDMPDEDBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HABDMPDEDBG { static constexpr ::std::uintptr_t rva = 0xC8BB4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABDMPDEDBG"; using Fn = Fn_HABDMPDEDBG; };
    ::System::Void HABDMPDEDBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAHOGDFJIG_HABDMPDEDBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAHOGDFJIG_HABDMPDEDBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOEGNFBGECB = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_EOEGNFBGECB { static constexpr ::std::uintptr_t rva = 0xC8BC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOEGNFBGECB"; using Fn = Fn_EOEGNFBGECB; };
    ::System::Void EOEGNFBGECB(::GHMGGIHEHJE* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAHOGDFJIG_EOEGNFBGECB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAHOGDFJIG_EOEGNFBGECB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDAHOGDFJIG) == 0x28, "MDAHOGDFJIG size mismatch");
static_assert(offsetof(MDAHOGDFJIG, PDENFEFCAGN) == 0x10, "MDAHOGDFJIG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(MDAHOGDFJIG, EEFMDEHLLFI) == 0x18, "MDAHOGDFJIG.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(MDAHOGDFJIG, EFEAMKEFOBL) == 0x20, "MDAHOGDFJIG.EFEAMKEFOBL offset mismatch");
UNITYSDK_DIAG_POP
