#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PKPMCCCJHED_CTOR_OFFSET UNITYSDK_OFFSET(0xD440D20)
#define PKPMCCCJHED_ISVALUEEQUALSTO_OFFSET UNITYSDK_OFFSET(0xD440E10)

namespace offsets {
struct PKPMCCCJHED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64676u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD440D20u;
    static constexpr ::std::uintptr_t kRva_IsValueEqualsTo = 0xD440E10u;
    static constexpr int kSlot_IsValueEqualsTo = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKPMCCCJHED_TypeDefinitionIndex = 64676u;
#pragma pack(push, 1)
class PKPMCCCJHED : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FloorCustomFloatConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD440D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FloorCustomFloatConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPMCCCJHED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FloorCustomFloatConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPMCCCJHED_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValueEqualsTo = ::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_IsValueEqualsTo { static constexpr ::std::uintptr_t rva = 0xD440E10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsValueEqualsTo"; using Fn = Fn_IsValueEqualsTo; };
    ::System::Boolean IsValueEqualsTo(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPMCCCJHED_ISVALUEEQUALSTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPMCCCJHED_ISVALUEEQUALSTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValueEqualsTo(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
