#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KICCBHLJBPF_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A3310)
#define KICCBHLJBPF_LNFHELMBBHB_OFFSET UNITYSDK_OFFSET(0xC3A3320)

namespace offsets {
struct KICCBHLJBPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84783u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMLAHOMDEID = 0x10u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3A3310u;
    static constexpr ::std::uintptr_t kRva_LNFHELMBBHB = 0xC3A3320u;
    static constexpr int kSlot_LNFHELMBBHB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KICCBHLJBPF_TypeDefinitionIndex = 84783u;
#pragma pack(push, 1)
class KICCBHLJBPF : public ::Il2CppObject {
public:
    ::DGEPFHILKPM* OMLAHOMDEID; // 0x10
    ::BLHEACONEGF* CEFLLELKFOP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DGEPFHILKPM*, ::BLHEACONEGF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3A3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DGEPFHILKPM* a1, ::BLHEACONEGF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICCBHLJBPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGEPFHILKPM*, ::BLHEACONEGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICCBHLJBPF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNFHELMBBHB = ::KKGMHJNMOID* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LNFHELMBBHB { static constexpr ::std::uintptr_t rva = 0xC3A3320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LNFHELMBBHB"; using Fn = Fn_LNFHELMBBHB; };
    ::KKGMHJNMOID* LNFHELMBBHB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICCBHLJBPF_LNFHELMBBHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKGMHJNMOID* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICCBHLJBPF_LNFHELMBBHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KKGMHJNMOID* CallVirtual_LNFHELMBBHB(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::KKGMHJNMOID*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KICCBHLJBPF) == 0x20, "KICCBHLJBPF size mismatch");
static_assert(offsetof(KICCBHLJBPF, OMLAHOMDEID) == 0x10, "KICCBHLJBPF.OMLAHOMDEID offset mismatch");
static_assert(offsetof(KICCBHLJBPF, CEFLLELKFOP) == 0x18, "KICCBHLJBPF.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
