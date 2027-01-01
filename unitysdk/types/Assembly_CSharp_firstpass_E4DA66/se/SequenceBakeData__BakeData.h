#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/tr/TransitionType.h"

#define MIHOYOEMOTION_SEQUENCEBAKEDATA_BAKEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xBA698C0)

namespace miHoYoEmotion {
namespace offsets {
struct SequenceBakeData__BakeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47825u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_length = 0x10u;
    static constexpr ::std::size_t kField_transitionType = 0x14u;
    static constexpr ::std::size_t kField_lastShape = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA698C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SequenceBakeData__BakeData_TypeDefinitionIndex = 47825u;
#pragma pack(push, 1)
class SequenceBakeData__BakeData : public ::Il2CppObject {
public:
    ::System::Single length; // 0x10
    ::miHoYoEmotion::TransitionType transitionType; // 0x14
    ::System::String* lastShape; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA698C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_SEQUENCEBAKEDATA_BAKEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_SEQUENCEBAKEDATA_BAKEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SequenceBakeData__BakeData) == 0x20, "SequenceBakeData__BakeData size mismatch");
static_assert(offsetof(SequenceBakeData__BakeData, length) == 0x10, "SequenceBakeData__BakeData.length offset mismatch");
static_assert(offsetof(SequenceBakeData__BakeData, transitionType) == 0x14, "SequenceBakeData__BakeData.transitionType offset mismatch");
static_assert(offsetof(SequenceBakeData__BakeData, lastShape) == 0x18, "SequenceBakeData__BakeData.lastShape offset mismatch");
UNITYSDK_DIAG_POP
} // namespace miHoYoEmotion
