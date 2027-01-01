#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Memory_777F37/MutableDecimal.h"

#define SYSTEM_DECIMALDECCALC_D32DIVMOD1E9_OFFSET UNITYSDK_OFFSET(0x20FEFDA0)
#define SYSTEM_DECIMALDECCALC_DECDIVMOD1E9_OFFSET UNITYSDK_OFFSET(0x20FEFDE0)
#define SYSTEM_DECIMALDECCALC_DECADDINT32_OFFSET UNITYSDK_OFFSET(0x20FEFE60)
#define SYSTEM_DECIMALDECCALC_D32ADDCARRY_OFFSET UNITYSDK_OFFSET(0x20FEFE80)
#define SYSTEM_DECIMALDECCALC_DECMUL10_OFFSET UNITYSDK_OFFSET(0x20FEFEA0)
#define SYSTEM_DECIMALDECCALC_DECSHIFTLEFT_OFFSET UNITYSDK_OFFSET(0x20FEFF30)
#define SYSTEM_DECIMALDECCALC_DECADD_OFFSET UNITYSDK_OFFSET(0x20FEFF50)

namespace System {
namespace offsets {
struct DecimalDecCalc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4988u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_D32DivMod1E9 = 0x20FEFDA0u;
    static constexpr ::std::uintptr_t kRva_DecDivMod1E9 = 0x20FEFDE0u;
    static constexpr ::std::uintptr_t kRva_DecAddInt32 = 0x20FEFE60u;
    static constexpr ::std::uintptr_t kRva_D32AddCarry = 0x20FEFE80u;
    static constexpr ::std::uintptr_t kRva_DecMul10 = 0x20FEFEA0u;
    static constexpr ::std::uintptr_t kRva_DecShiftLeft = 0x20FEFF30u;
    static constexpr ::std::uintptr_t kRva_DecAdd = 0x20FEFF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DecimalDecCalc_TypeDefinitionIndex = 4988u;
#pragma pack(push, 1)
class DecimalDecCalc : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_D32DivMod1E9 = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_D32DivMod1E9 { static constexpr ::std::uintptr_t rva = 0x20FEFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "D32DivMod1E9"; using Fn = Fn_D32DivMod1E9; };
    static ::System::UInt32 D32DivMod1E9(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMALDECCALC_D32DIVMOD1E9_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMALDECCALC_D32DIVMOD1E9_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DecDivMod1E9 = ::System::UInt32 (*)(::System::MutableDecimal*, const ::MethodInfo*);
    struct Hook_DecDivMod1E9 { static constexpr ::std::uintptr_t rva = 0x20FEFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecDivMod1E9"; using Fn = Fn_DecDivMod1E9; };
    static ::System::UInt32 DecDivMod1E9(::System::MutableDecimal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMALDECCALC_DECDIVMOD1E9_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::MutableDecimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMALDECCALC_DECDIVMOD1E9_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DecAddInt32 = ::System::Void (*)(::System::MutableDecimal*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DecAddInt32 { static constexpr ::std::uintptr_t rva = 0x20FEFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecAddInt32"; using Fn = Fn_DecAddInt32; };
    static ::System::Void DecAddInt32(::System::MutableDecimal* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMALDECCALC_DECADDINT32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::MutableDecimal*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMALDECCALC_DECADDINT32_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_D32AddCarry = ::System::Boolean (*)(::System::UInt32*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_D32AddCarry { static constexpr ::std::uintptr_t rva = 0x20FEFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "D32AddCarry"; using Fn = Fn_D32AddCarry; };
    static ::System::Boolean D32AddCarry(::System::UInt32* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMALDECCALC_D32ADDCARRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMALDECCALC_D32ADDCARRY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DecMul10 = ::System::Void (*)(::System::MutableDecimal*, const ::MethodInfo*);
    struct Hook_DecMul10 { static constexpr ::std::uintptr_t rva = 0x20FEFEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecMul10"; using Fn = Fn_DecMul10; };
    static ::System::Void DecMul10(::System::MutableDecimal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMALDECCALC_DECMUL10_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::MutableDecimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMALDECCALC_DECMUL10_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DecShiftLeft = ::System::Void (*)(::System::MutableDecimal*, const ::MethodInfo*);
    struct Hook_DecShiftLeft { static constexpr ::std::uintptr_t rva = 0x20FEFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecShiftLeft"; using Fn = Fn_DecShiftLeft; };
    static ::System::Void DecShiftLeft(::System::MutableDecimal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMALDECCALC_DECSHIFTLEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::MutableDecimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMALDECCALC_DECSHIFTLEFT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DecAdd = ::System::Void (*)(::System::MutableDecimal*, ::System::MutableDecimal, const ::MethodInfo*);
    struct Hook_DecAdd { static constexpr ::std::uintptr_t rva = 0x20FEFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecAdd"; using Fn = Fn_DecAdd; };
    static ::System::Void DecAdd(::System::MutableDecimal* a1, ::System::MutableDecimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DECIMALDECCALC_DECADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::MutableDecimal*, ::System::MutableDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DECIMALDECCALC_DECADD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DecimalDecCalc) == 0x10, "DecimalDecCalc size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
