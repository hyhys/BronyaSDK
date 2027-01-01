#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJKDBLHCLPA_CTOR_OFFSET UNITYSDK_OFFSET(0xD3DEF30)
#define PJKDBLHCLPA_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD3DEF70)

namespace offsets {
struct PJKDBLHCLPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56947u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDLJKMNCOFB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3DEF30u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xD3DEF70u;
    static constexpr int kSlot_Evaluate = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJKDBLHCLPA_TypeDefinitionIndex = 56947u;
#pragma pack(push, 1)
class PJKDBLHCLPA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::UInt32 HDLJKMNCOFB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsElfRestaurantHasFarmer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3DEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByIsElfRestaurantHasFarmer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKDBLHCLPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsElfRestaurantHasFarmer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKDBLHCLPA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xD3DEF70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJKDBLHCLPA_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJKDBLHCLPA_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJKDBLHCLPA) == 0x30, "PJKDBLHCLPA size mismatch");
static_assert(offsetof(PJKDBLHCLPA, HDLJKMNCOFB) == 0x28, "PJKDBLHCLPA.HDLJKMNCOFB offset mismatch");
UNITYSDK_DIAG_POP
