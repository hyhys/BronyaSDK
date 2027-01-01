#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCLDJLBJKGP_CTOR_OFFSET UNITYSDK_OFFSET(0xD119350)
#define PCLDJLBJKGP_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xD119360)
#define PCLDJLBJKGP_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0xD1194C0)
#define PCLDJLBJKGP_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD1196F0)

namespace offsets {
struct PCLDJLBJKGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88369u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENMLHGPNLNC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD119350u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xD119360u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0xD1194C0u;
    static constexpr int kSlot_GIGJMNCIFMJ = 5;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD1196F0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCLDJLBJKGP_TypeDefinitionIndex = 88369u;
#pragma pack(push, 1)
class PCLDJLBJKGP : public ::Il2CppObject {
public:
    ::MCDOIAPPMBF* ENMLHGPNLNC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MCDOIAPPMBF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD119350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MCDOIAPPMBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLDJLBJKGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCDOIAPPMBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLDJLBJKGP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xD119360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::Il2CppObject* KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLDJLBJKGP_KFGJEKJHIMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLDJLBJKGP_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0xD1194C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::KPMHFPMPBBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLDJLBJKGP_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLDJLBJKGP_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::KPMHFPMPBBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD1196F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLDJLBJKGP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLDJLBJKGP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCLDJLBJKGP) == 0x18, "PCLDJLBJKGP size mismatch");
static_assert(offsetof(PCLDJLBJKGP, ENMLHGPNLNC) == 0x10, "PCLDJLBJKGP.ENMLHGPNLNC offset mismatch");
UNITYSDK_DIAG_POP
