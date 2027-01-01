#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDEBPOONLKC_CTOR_OFFSET UNITYSDK_OFFSET(0xCB98E40)
#define NDEBPOONLKC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCB989B0)
#define NDEBPOONLKC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB98C00)
#define NDEBPOONLKC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCB98CA0)
#define NDEBPOONLKC_MICAHEBOINM_OFFSET UNITYSDK_OFFSET(0xCB98B60)
#define NDEBPOONLKC_KEMNAEEGOMJ_OFFSET UNITYSDK_OFFSET(0xCB98DD0)
#define NDEBPOONLKC_POLCALNBNHI_OFFSET UNITYSDK_OFFSET(0xCB98DE0)

namespace offsets {
struct NDEBPOONLKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62266u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPJHHDODKPC = 0x10u;
    static constexpr ::std::size_t kField_GDLIFFJGEFH = 0x18u;
    static constexpr ::std::size_t kField_EMHAACACFOM = 0x20u;
    static constexpr ::std::size_t kField_KIFDODHJJBF = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB98E40u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCB989B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB98C00u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCB98CA0u;
    static constexpr ::std::uintptr_t kRva_MICAHEBOINM = 0xCB98B60u;
    static constexpr ::std::uintptr_t kRva_KEMNAEEGOMJ = 0xCB98DD0u;
    static constexpr ::std::uintptr_t kRva_POLCALNBNHI = 0xCB98DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDEBPOONLKC_TypeDefinitionIndex = 62266u;
#pragma pack(push, 1)
class NDEBPOONLKC : public ::Il2CppObject {
public:
    ::GLDAMFHLMPM* BPJHHDODKPC; // 0x10
    ::DNNHKEOEAIB* GDLIFFJGEFH; // 0x18
    ::System::Boolean EMHAACACFOM; // 0x20
    ::System::Boolean KIFDODHJJBF; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB98E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEBPOONLKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEBPOONLKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCB989B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEBPOONLKC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEBPOONLKC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB98C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEBPOONLKC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEBPOONLKC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCB98CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEBPOONLKC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEBPOONLKC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MICAHEBOINM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MICAHEBOINM { static constexpr ::std::uintptr_t rva = 0xCB98B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MICAHEBOINM"; using Fn = Fn_MICAHEBOINM; };
    ::System::Boolean MICAHEBOINM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEBPOONLKC_MICAHEBOINM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEBPOONLKC_MICAHEBOINM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEMNAEEGOMJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEMNAEEGOMJ { static constexpr ::std::uintptr_t rva = 0xCB98DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEMNAEEGOMJ"; using Fn = Fn_KEMNAEEGOMJ; };
    ::System::Boolean KEMNAEEGOMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEBPOONLKC_KEMNAEEGOMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEBPOONLKC_KEMNAEEGOMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POLCALNBNHI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_POLCALNBNHI { static constexpr ::std::uintptr_t rva = 0xCB98DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POLCALNBNHI"; using Fn = Fn_POLCALNBNHI; };
    ::System::Void POLCALNBNHI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDEBPOONLKC_POLCALNBNHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDEBPOONLKC_POLCALNBNHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDEBPOONLKC) == 0x28, "NDEBPOONLKC size mismatch");
static_assert(offsetof(NDEBPOONLKC, BPJHHDODKPC) == 0x10, "NDEBPOONLKC.BPJHHDODKPC offset mismatch");
static_assert(offsetof(NDEBPOONLKC, GDLIFFJGEFH) == 0x18, "NDEBPOONLKC.GDLIFFJGEFH offset mismatch");
static_assert(offsetof(NDEBPOONLKC, EMHAACACFOM) == 0x20, "NDEBPOONLKC.EMHAACACFOM offset mismatch");
static_assert(offsetof(NDEBPOONLKC, KIFDODHJJBF) == 0x21, "NDEBPOONLKC.KIFDODHJJBF offset mismatch");
UNITYSDK_DIAG_POP
