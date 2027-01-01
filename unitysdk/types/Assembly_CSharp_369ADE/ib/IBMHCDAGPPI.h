#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define IBMHCDAGPPI_CTOR_OFFSET UNITYSDK_OFFSET(0x1792F8F0)
#define IBMHCDAGPPI_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1792F640)
#define IBMHCDAGPPI_CGEAKKHCAEC_OFFSET UNITYSDK_OFFSET(0x1792F890)

namespace offsets {
struct IBMHCDAGPPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81190u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1792F8F0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1792F640u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
    static constexpr ::std::uintptr_t kRva_CGEAKKHCAEC = 0x1792F890u;
    static constexpr int kSlot_CGEAKKHCAEC = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBMHCDAGPPI_TypeDefinitionIndex = 81190u;
#pragma pack(push, 1)
class IBMHCDAGPPI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1792F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMHCDAGPPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMHCDAGPPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::RPG::GameCore::FixPoint (*)(void*, ::HCNODPOFADM*, ::GPMHIHPOLEE*, ::DFLOADDIPCI*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1792F640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::RPG::GameCore::FixPoint KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2, ::DFLOADDIPCI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMHCDAGPPI_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::HCNODPOFADM*, ::GPMHIHPOLEE*, ::DFLOADDIPCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMHCDAGPPI_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2, ::DFLOADDIPCI* a3) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_CGEAKKHCAEC = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_CGEAKKHCAEC { static constexpr ::std::uintptr_t rva = 0x1792F890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CGEAKKHCAEC"; using Fn = Fn_CGEAKKHCAEC; };
    ::System::Type* CGEAKKHCAEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMHCDAGPPI_CGEAKKHCAEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMHCDAGPPI_CGEAKKHCAEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_CGEAKKHCAEC() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBMHCDAGPPI) == 0x10, "IBMHCDAGPPI size mismatch");
UNITYSDK_DIAG_POP
