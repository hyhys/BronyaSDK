#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCABBJOBMHL_CTOR_OFFSET UNITYSDK_OFFSET(0xF84F1C0)
#define DCABBJOBMHL_KOKCIONMPDI_OFFSET UNITYSDK_OFFSET(0xF84F1D0)
#define DCABBJOBMHL_BLCCOJJNBHD_OFFSET UNITYSDK_OFFSET(0xF84F2A0)

namespace offsets {
struct DCABBJOBMHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84807u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x10u;
    static constexpr ::std::size_t kField_OMLAHOMDEID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF84F1C0u;
    static constexpr ::std::uintptr_t kRva_KOKCIONMPDI = 0xF84F1D0u;
    static constexpr int kSlot_KOKCIONMPDI = 5;
    static constexpr ::std::uintptr_t kRva_BLCCOJJNBHD = 0xF84F2A0u;
    static constexpr int kSlot_BLCCOJJNBHD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCABBJOBMHL_TypeDefinitionIndex = 84807u;
#pragma pack(push, 1)
class DCABBJOBMHL : public ::Il2CppObject {
public:
    using m_IterateDiyMechatronIDs_d_u_4 = ::DCABBJOBMHL__m_IterateDiyMechatronIDs_d_u_4;
    ::MIACNOIDADL* CEFLLELKFOP; // 0x10
    ::DGEPFHILKPM* OMLAHOMDEID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DGEPFHILKPM*, ::MIACNOIDADL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF84F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DGEPFHILKPM* a1, ::MIACNOIDADL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCABBJOBMHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGEPFHILKPM*, ::MIACNOIDADL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCABBJOBMHL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KOKCIONMPDI = ::APJDGABPDGH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KOKCIONMPDI { static constexpr ::std::uintptr_t rva = 0xF84F1D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KOKCIONMPDI"; using Fn = Fn_KOKCIONMPDI; };
    ::APJDGABPDGH* KOKCIONMPDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCABBJOBMHL_KOKCIONMPDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APJDGABPDGH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCABBJOBMHL_KOKCIONMPDI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::APJDGABPDGH* CallVirtual_KOKCIONMPDI(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::APJDGABPDGH*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_BLCCOJJNBHD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BLCCOJJNBHD { static constexpr ::std::uintptr_t rva = 0xF84F2A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BLCCOJJNBHD"; using Fn = Fn_BLCCOJJNBHD; };
    ::Il2CppObject* BLCCOJJNBHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCABBJOBMHL_BLCCOJJNBHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCABBJOBMHL_BLCCOJJNBHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BLCCOJJNBHD() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCABBJOBMHL) == 0x20, "DCABBJOBMHL size mismatch");
static_assert(offsetof(DCABBJOBMHL, CEFLLELKFOP) == 0x10, "DCABBJOBMHL.CEFLLELKFOP offset mismatch");
static_assert(offsetof(DCABBJOBMHL, OMLAHOMDEID) == 0x18, "DCABBJOBMHL.OMLAHOMDEID offset mismatch");
UNITYSDK_DIAG_POP
