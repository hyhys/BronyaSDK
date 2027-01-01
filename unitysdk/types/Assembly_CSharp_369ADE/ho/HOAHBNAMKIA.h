#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOAHBNAMKIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1788B860)
#define HOAHBNAMKIA_INPNDMDOIKN_OFFSET UNITYSDK_OFFSET(0x1788B730)
#define HOAHBNAMKIA_MAAEMMGFPNB_OFFSET UNITYSDK_OFFSET(0x1788B780)
#define HOAHBNAMKIA_AFGOKEGCPFP_OFFSET UNITYSDK_OFFSET(0x1788B7C0)
#define HOAHBNAMKIA_ANHNNGJLLGD_OFFSET UNITYSDK_OFFSET(0x1788B810)

namespace offsets {
struct HOAHBNAMKIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75396u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KELNBCLEFDH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1788B860u;
    static constexpr ::std::uintptr_t kRva_INPNDMDOIKN = 0x1788B730u;
    static constexpr int kSlot_INPNDMDOIKN = 4;
    static constexpr ::std::uintptr_t kRva_MAAEMMGFPNB = 0x1788B780u;
    static constexpr int kSlot_MAAEMMGFPNB = 5;
    static constexpr ::std::uintptr_t kRva_AFGOKEGCPFP = 0x1788B7C0u;
    static constexpr int kSlot_AFGOKEGCPFP = 6;
    static constexpr ::std::uintptr_t kRva_ANHNNGJLLGD = 0x1788B810u;
    static constexpr int kSlot_ANHNNGJLLGD = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOAHBNAMKIA_TypeDefinitionIndex = 75396u;
#pragma pack(push, 1)
class HOAHBNAMKIA : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* KELNBCLEFDH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1788B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOAHBNAMKIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOAHBNAMKIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INPNDMDOIKN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_INPNDMDOIKN { static constexpr ::std::uintptr_t rva = 0x1788B730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "INPNDMDOIKN"; using Fn = Fn_INPNDMDOIKN; };
    ::System::Int32 INPNDMDOIKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOAHBNAMKIA_INPNDMDOIKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOAHBNAMKIA_INPNDMDOIKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_INPNDMDOIKN() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MAAEMMGFPNB = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_MAAEMMGFPNB { static constexpr ::std::uintptr_t rva = 0x1788B780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MAAEMMGFPNB"; using Fn = Fn_MAAEMMGFPNB; };
    ::Il2CppArray<::System::Int32>* MAAEMMGFPNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOAHBNAMKIA_MAAEMMGFPNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOAHBNAMKIA_MAAEMMGFPNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Int32>* CallVirtual_MAAEMMGFPNB() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AFGOKEGCPFP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AFGOKEGCPFP { static constexpr ::std::uintptr_t rva = 0x1788B7C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AFGOKEGCPFP"; using Fn = Fn_AFGOKEGCPFP; };
    ::System::Int32 AFGOKEGCPFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOAHBNAMKIA_AFGOKEGCPFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOAHBNAMKIA_AFGOKEGCPFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_AFGOKEGCPFP() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ANHNNGJLLGD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ANHNNGJLLGD { static constexpr ::std::uintptr_t rva = 0x1788B810u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ANHNNGJLLGD"; using Fn = Fn_ANHNNGJLLGD; };
    ::System::Int32 ANHNNGJLLGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOAHBNAMKIA_ANHNNGJLLGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOAHBNAMKIA_ANHNNGJLLGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ANHNNGJLLGD() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOAHBNAMKIA) == 0x18, "HOAHBNAMKIA size mismatch");
static_assert(offsetof(HOAHBNAMKIA, KELNBCLEFDH) == 0x10, "HOAHBNAMKIA.KELNBCLEFDH offset mismatch");
UNITYSDK_DIAG_POP
