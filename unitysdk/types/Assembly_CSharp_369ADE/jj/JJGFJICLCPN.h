#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJGFJICLCPN_CTOR_OFFSET UNITYSDK_OFFSET(0xC10FDA0)
#define JJGFJICLCPN_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xC10FB70)
#define JJGFJICLCPN_EBIAJKOLOCJ_OFFSET UNITYSDK_OFFSET(0xC10FD40)

namespace offsets {
struct JJGFJICLCPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81169u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC10FDA0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xC10FB70u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
    static constexpr ::std::uintptr_t kRva_EBIAJKOLOCJ = 0xC10FD40u;
    static constexpr int kSlot_EBIAJKOLOCJ = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJGFJICLCPN_TypeDefinitionIndex = 81169u;
#pragma pack(push, 1)
class JJGFJICLCPN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC10FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGFJICLCPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGFJICLCPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, ::PLHBGIAIELH*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xC10FB70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(::PLHBGIAIELH* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGFJICLCPN_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PLHBGIAIELH*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGFJICLCPN_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB(::PLHBGIAIELH* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_EBIAJKOLOCJ = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_EBIAJKOLOCJ { static constexpr ::std::uintptr_t rva = 0xC10FD40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EBIAJKOLOCJ"; using Fn = Fn_EBIAJKOLOCJ; };
    ::System::Type* EBIAJKOLOCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGFJICLCPN_EBIAJKOLOCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGFJICLCPN_EBIAJKOLOCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_EBIAJKOLOCJ() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJGFJICLCPN) == 0x10, "JJGFJICLCPN size mismatch");
UNITYSDK_DIAG_POP
