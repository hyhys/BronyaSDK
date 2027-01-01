#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPJFIPNGENE_OIECIFCGMPD_CTOR_OFFSET UNITYSDK_OFFSET(0x20DCF620)
#define MPJFIPNGENE_OIECIFCGMPD_KEOKEELBKHI_OFFSET UNITYSDK_OFFSET(0x20DD2000)

namespace offsets {
struct MPJFIPNGENE__OIECIFCGMPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45820u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALIOJNLDAEE = 0x10u;
    static constexpr ::std::size_t kField_LBAJCLLLMEA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DCF620u;
    static constexpr ::std::uintptr_t kRva_KEOKEELBKHI = 0x20DD2000u;
    static constexpr int kSlot_KEOKEELBKHI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPJFIPNGENE__OIECIFCGMPD_TypeDefinitionIndex = 45820u;
#pragma pack(push, 1)
class MPJFIPNGENE__OIECIFCGMPD : public ::Il2CppObject {
public:
    ::MPJFIPNGENE* ALIOJNLDAEE; // 0x10
    ::System::UInt32 LBAJCLLLMEA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MPJFIPNGENE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DCF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MPJFIPNGENE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_OIECIFCGMPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPJFIPNGENE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_OIECIFCGMPD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEOKEELBKHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEOKEELBKHI { static constexpr ::std::uintptr_t rva = 0x20DD2000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KEOKEELBKHI"; using Fn = Fn_KEOKEELBKHI; };
    ::System::Boolean KEOKEELBKHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPJFIPNGENE_OIECIFCGMPD_KEOKEELBKHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPJFIPNGENE_OIECIFCGMPD_KEOKEELBKHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KEOKEELBKHI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPJFIPNGENE__OIECIFCGMPD) == 0x20, "MPJFIPNGENE__OIECIFCGMPD size mismatch");
static_assert(offsetof(MPJFIPNGENE__OIECIFCGMPD, ALIOJNLDAEE) == 0x10, "MPJFIPNGENE__OIECIFCGMPD.ALIOJNLDAEE offset mismatch");
static_assert(offsetof(MPJFIPNGENE__OIECIFCGMPD, LBAJCLLLMEA) == 0x18, "MPJFIPNGENE__OIECIFCGMPD.LBAJCLLLMEA offset mismatch");
UNITYSDK_DIAG_POP
