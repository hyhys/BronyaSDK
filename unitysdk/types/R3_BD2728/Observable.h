#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define R3_OBSERVABLE_FROMEVENT_OFFSET UNITYSDK_OFFSET(0x1E3EC950)
#define R3_OBSERVABLE_RETURNUNIT_OFFSET UNITYSDK_OFFSET(0x1E3ECA90)
#define R3_OBSERVABLE_RETURN_OFFSET_2 UNITYSDK_OFFSET(0x1E3ECAF0)
#define R3_OBSERVABLE_RETURN_OFFSET_3 UNITYSDK_OFFSET(0x1E3ECB50)
#define R3_OBSERVABLE_RETURN_OFFSET_4 UNITYSDK_OFFSET(0x1E3ECBC0)

namespace R3 {
namespace offsets {
struct Observable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10361u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FromEvent = 0x1E3EC950u;
    static constexpr ::std::uintptr_t kRva_ReturnUnit = 0x1E3ECA90u;
    static constexpr ::std::uintptr_t kRva_Return_2 = 0x1E3ECAF0u;
    static constexpr ::std::uintptr_t kRva_Return_3 = 0x1E3ECB50u;
    static constexpr ::std::uintptr_t kRva_Return_4 = 0x1E3ECBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Observable_TypeDefinitionIndex = 10361u;
#pragma pack(push, 1)
class Observable : public ::Il2CppObject {
public:
    using u_u_c = ::R3::Observable__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FromEvent = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_FromEvent { static constexpr ::std::uintptr_t rva = 0x1E3EC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromEvent"; using Fn = Fn_FromEvent; };
    static ::Il2CppObject* FromEvent(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_OBSERVABLE_FROMEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_OBSERVABLE_FROMEVENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReturnUnit = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_ReturnUnit { static constexpr ::std::uintptr_t rva = 0x1E3ECA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReturnUnit"; using Fn = Fn_ReturnUnit; };
    static ::Il2CppObject* ReturnUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_OBSERVABLE_RETURNUNIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_OBSERVABLE_RETURNUNIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Return_2 = ::Il2CppObject* (*)(::R3::Unit, const ::MethodInfo*);
    struct Hook_Return_2 { static constexpr ::std::uintptr_t rva = 0x1E3ECAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Return"; using Fn = Fn_Return_2; };
    static ::Il2CppObject* Return_2(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_OBSERVABLE_RETURN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_OBSERVABLE_RETURN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Return_3 = ::Il2CppObject* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Return_3 { static constexpr ::std::uintptr_t rva = 0x1E3ECB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Return"; using Fn = Fn_Return_3; };
    static ::Il2CppObject* Return_3(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_OBSERVABLE_RETURN_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_OBSERVABLE_RETURN_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Return_4 = ::Il2CppObject* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Return_4 { static constexpr ::std::uintptr_t rva = 0x1E3ECBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Return"; using Fn = Fn_Return_4; };
    static ::Il2CppObject* Return_4(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_OBSERVABLE_RETURN_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_OBSERVABLE_RETURN_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Observable) == 0x10, "Observable size mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
