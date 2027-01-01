#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBMNIKKKFKC_CTOR_OFFSET UNITYSDK_OFFSET(0x179791E0)
#define BBMNIKKKFKC_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0x179791F0)

namespace offsets {
struct BBMNIKKKFKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70188u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGIFAEPBCDH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179791E0u;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0x179791F0u;
    static constexpr int kSlot_TriggerAction = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBMNIKKKFKC_TypeDefinitionIndex = 70188u;
#pragma pack(push, 1)
class BBMNIKKKFKC : public ::Il2CppObject {
public:
    ::System::Int32 DGIFAEPBCDH; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179791E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBMNIKKKFKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBMNIKKKFKC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0x179791F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBMNIKKKFKC_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBMNIKKKFKC_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBMNIKKKFKC) == 0x18, "BBMNIKKKFKC size mismatch");
static_assert(offsetof(BBMNIKKKFKC, DGIFAEPBCDH) == 0x10, "BBMNIKKKFKC.DGIFAEPBCDH offset mismatch");
UNITYSDK_DIAG_POP
