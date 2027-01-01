#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ia/IAJLELNJPEA.h"

#define HHGMLCNCHJE_CTOR_OFFSET UNITYSDK_OFFSET(0x1778D9E0)
#define HHGMLCNCHJE_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1778D9F0)

namespace offsets {
struct HHGMLCNCHJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78418u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLCKIMFOJEB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1778D9E0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1778D9F0u;
    static constexpr int kSlot_KFGJEKJHIMB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHGMLCNCHJE_TypeDefinitionIndex = 78418u;
#pragma pack(push, 1)
class HHGMLCNCHJE : public ::IAJLELNJPEA {
public:
    ::System::UInt32 BLCKIMFOJEB; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1778D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGMLCNCHJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGMLCNCHJE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1778D9F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGMLCNCHJE_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGMLCNCHJE_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHGMLCNCHJE) == 0x18, "HHGMLCNCHJE size mismatch");
static_assert(offsetof(HHGMLCNCHJE, BLCKIMFOJEB) == 0x10, "HHGMLCNCHJE.BLCKIMFOJEB offset mismatch");
UNITYSDK_DIAG_POP
