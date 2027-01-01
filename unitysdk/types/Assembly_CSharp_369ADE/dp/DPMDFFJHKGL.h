#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APDMIIEDMLI__CBCAJHAHHNI.h"

#define DPMDFFJHKGL_CTOR_OFFSET UNITYSDK_OFFSET(0x144ED9A0)
#define DPMDFFJHKGL_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x144ED9B0)
#define DPMDFFJHKGL_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0x144EDBF0)
#define DPMDFFJHKGL_MGFCPBINGNJ_OFFSET UNITYSDK_OFFSET(0x144EDE20)

namespace offsets {
struct DPMDFFJHKGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62352u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPDINJKFJBE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144ED9A0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x144ED9B0u;
    static constexpr int kSlot_KFGJEKJHIMB = 6;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0x144EDBF0u;
    static constexpr int kSlot_GIGJMNCIFMJ = 7;
    static constexpr ::std::uintptr_t kRva_MGFCPBINGNJ = 0x144EDE20u;
    static constexpr int kSlot_MGFCPBINGNJ = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPMDFFJHKGL_TypeDefinitionIndex = 62352u;
#pragma pack(push, 1)
class DPMDFFJHKGL : public ::APDMIIEDMLI__CBCAJHAHHNI {
public:
    ::MCDOIAPPMBF* BPDINJKFJBE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MCDOIAPPMBF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144ED9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MCDOIAPPMBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPMDFFJHKGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCDOIAPPMBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPMDFFJHKGL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x144ED9B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPMDFFJHKGL_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPMDFFJHKGL_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0x144EDBF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::KPMHFPMPBBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPMDFFJHKGL_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPMDFFJHKGL_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::KPMHFPMPBBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MGFCPBINGNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFCPBINGNJ { static constexpr ::std::uintptr_t rva = 0x144EDE20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MGFCPBINGNJ"; using Fn = Fn_MGFCPBINGNJ; };
    ::System::Void MGFCPBINGNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPMDFFJHKGL_MGFCPBINGNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPMDFFJHKGL_MGFCPBINGNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFCPBINGNJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPMDFFJHKGL) == 0x18, "DPMDFFJHKGL size mismatch");
static_assert(offsetof(DPMDFFJHKGL, BPDINJKFJBE) == 0x10, "DPMDFFJHKGL.BPDINJKFJBE offset mismatch");
UNITYSDK_DIAG_POP
