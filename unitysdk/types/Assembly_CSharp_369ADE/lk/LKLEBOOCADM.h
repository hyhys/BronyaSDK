#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKLEBOOCADM_CTOR_OFFSET UNITYSDK_OFFSET(0xC755470)

namespace offsets {
struct LKLEBOOCADM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70273u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKHJNMELII = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC755470u;
    static constexpr int kSlot_EFHOJNKCMDL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKLEBOOCADM_TypeDefinitionIndex = 70273u;
#pragma pack(push, 1)
class LKLEBOOCADM : public ::Il2CppObject {
public:
    ::IAFKJCICCOP* OFKHJNMELII; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IAFKJCICCOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC755470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IAFKJCICCOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKLEBOOCADM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAFKJCICCOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKLEBOOCADM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EFHOJNKCMDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKLEBOOCADM) == 0x18, "LKLEBOOCADM size mismatch");
static_assert(offsetof(LKLEBOOCADM, OFKHJNMELII) == 0x10, "LKLEBOOCADM.OFKHJNMELII offset mismatch");
UNITYSDK_DIAG_POP
