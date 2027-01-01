#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANNPPJHLEGH_CTOR_OFFSET UNITYSDK_OFFSET(0x17387A90)
#define ANNPPJHLEGH_MNEDAKNGGOH_OFFSET UNITYSDK_OFFSET(0x17387AA0)

namespace offsets {
struct ANNPPJHLEGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84779u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x10u;
    static constexpr ::std::size_t kField_OMLAHOMDEID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17387A90u;
    static constexpr ::std::uintptr_t kRva_MNEDAKNGGOH = 0x17387AA0u;
    static constexpr int kSlot_MNEDAKNGGOH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANNPPJHLEGH_TypeDefinitionIndex = 84779u;
#pragma pack(push, 1)
class ANNPPJHLEGH : public ::Il2CppObject {
public:
    ::BPMDOLJFPNM* CEFLLELKFOP; // 0x10
    ::DGEPFHILKPM* OMLAHOMDEID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DGEPFHILKPM*, ::BPMDOLJFPNM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17387A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DGEPFHILKPM* a1, ::BPMDOLJFPNM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNPPJHLEGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGEPFHILKPM*, ::BPMDOLJFPNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNPPJHLEGH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNEDAKNGGOH = ::JCMJBMIKIFO* (*)(void*, ::RPG::Client::MechCraft::MechCraftConditionType, const ::MethodInfo*);
    struct Hook_MNEDAKNGGOH { static constexpr ::std::uintptr_t rva = 0x17387AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNEDAKNGGOH"; using Fn = Fn_MNEDAKNGGOH; };
    ::JCMJBMIKIFO* MNEDAKNGGOH(::RPG::Client::MechCraft::MechCraftConditionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNPPJHLEGH_MNEDAKNGGOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCMJBMIKIFO* (*)(void*, ::RPG::Client::MechCraft::MechCraftConditionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNPPJHLEGH_MNEDAKNGGOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JCMJBMIKIFO* CallVirtual_MNEDAKNGGOH(::RPG::Client::MechCraft::MechCraftConditionType a1) {
        return ::unitysdk::invoke_virtual<::JCMJBMIKIFO*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANNPPJHLEGH) == 0x20, "ANNPPJHLEGH size mismatch");
static_assert(offsetof(ANNPPJHLEGH, CEFLLELKFOP) == 0x10, "ANNPPJHLEGH.CEFLLELKFOP offset mismatch");
static_assert(offsetof(ANNPPJHLEGH, OMLAHOMDEID) == 0x18, "ANNPPJHLEGH.OMLAHOMDEID offset mismatch");
UNITYSDK_DIAG_POP
