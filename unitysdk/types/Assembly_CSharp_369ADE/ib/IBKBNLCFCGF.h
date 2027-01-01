#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ia/IAJLELNJPEA.h"

#define IBKBNLCFCGF_CTOR_OFFSET UNITYSDK_OFFSET(0x1792B560)
#define IBKBNLCFCGF_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1792B570)

namespace offsets {
struct IBKBNLCFCGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78417u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELIAFFHAABN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1792B560u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1792B570u;
    static constexpr int kSlot_KFGJEKJHIMB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBKBNLCFCGF_TypeDefinitionIndex = 78417u;
#pragma pack(push, 1)
class IBKBNLCFCGF : public ::IAJLELNJPEA {
public:
    ::System::UInt32 ELIAFFHAABN; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1792B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBKBNLCFCGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBKBNLCFCGF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1792B570u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBKBNLCFCGF_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBKBNLCFCGF_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBKBNLCFCGF) == 0x18, "IBKBNLCFCGF size mismatch");
static_assert(offsetof(IBKBNLCFCGF, ELIAFFHAABN) == 0x10, "IBKBNLCFCGF.ELIAFFHAABN offset mismatch");
UNITYSDK_DIAG_POP
