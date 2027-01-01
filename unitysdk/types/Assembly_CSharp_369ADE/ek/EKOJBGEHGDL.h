#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BoxmanCoord.h"

#define EKOJBGEHGDL_CTOR_OFFSET UNITYSDK_OFFSET(0x16F23820)

namespace offsets {
struct EKOJBGEHGDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83524u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOCNBOANONM = 0x10u;
    static constexpr ::std::size_t kField_CBFJNLKKMDC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F23820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKOJBGEHGDL_TypeDefinitionIndex = 83524u;
#pragma pack(push, 1)
class EKOJBGEHGDL : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::BoxmanCoord FOCNBOANONM; // 0x10
    ::System::Boolean CBFJNLKKMDC; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F23820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOJBGEHGDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOJBGEHGDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKOJBGEHGDL) == 0x20, "EKOJBGEHGDL size mismatch");
static_assert(offsetof(EKOJBGEHGDL, FOCNBOANONM) == 0x10, "EKOJBGEHGDL.FOCNBOANONM offset mismatch");
static_assert(offsetof(EKOJBGEHGDL, CBFJNLKKMDC) == 0x18, "EKOJBGEHGDL.CBFJNLKKMDC offset mismatch");
UNITYSDK_DIAG_POP
