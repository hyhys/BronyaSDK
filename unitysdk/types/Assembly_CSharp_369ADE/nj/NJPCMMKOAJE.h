#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NJPCMMKOAJE_CTOR_OFFSET UNITYSDK_OFFSET(0xCCBBC30)
#define NJPCMMKOAJE_AOLBPOLCJGJ_OFFSET UNITYSDK_OFFSET(0xCCBBB70)
#define NJPCMMKOAJE_PJLGNEPKOGE_OFFSET UNITYSDK_OFFSET(0xCCBBBE0)

namespace offsets {
struct NJPCMMKOAJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56570u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHHDAKCOACO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCBBC30u;
    static constexpr ::std::uintptr_t kRva_AOLBPOLCJGJ = 0xCCBBB70u;
    static constexpr ::std::uintptr_t kRva_PJLGNEPKOGE = 0xCCBBBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJPCMMKOAJE_TypeDefinitionIndex = 56570u;
#pragma pack(push, 1)
class NJPCMMKOAJE : public ::Il2CppObject {
public:
    ::System::Double CHHDAKCOACO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCBBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPCMMKOAJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPCMMKOAJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOLBPOLCJGJ = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_AOLBPOLCJGJ { static constexpr ::std::uintptr_t rva = 0xCCBBB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOLBPOLCJGJ"; using Fn = Fn_AOLBPOLCJGJ; };
    ::System::Void AOLBPOLCJGJ(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPCMMKOAJE_AOLBPOLCJGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPCMMKOAJE_AOLBPOLCJGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJLGNEPKOGE = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_PJLGNEPKOGE { static constexpr ::std::uintptr_t rva = 0xCCBBBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJLGNEPKOGE"; using Fn = Fn_PJLGNEPKOGE; };
    ::System::Int64 PJLGNEPKOGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPCMMKOAJE_PJLGNEPKOGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPCMMKOAJE_PJLGNEPKOGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJPCMMKOAJE) == 0x18, "NJPCMMKOAJE size mismatch");
static_assert(offsetof(NJPCMMKOAJE, CHHDAKCOACO) == 0x10, "NJPCMMKOAJE.CHHDAKCOACO offset mismatch");
UNITYSDK_DIAG_POP
