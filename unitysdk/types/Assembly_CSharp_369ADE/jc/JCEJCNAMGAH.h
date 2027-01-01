#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCEJCNAMGAH_CTOR_OFFSET UNITYSDK_OFFSET(0xBFA8BA0)
#define JCEJCNAMGAH_MIJGMJAHHDO_OFFSET UNITYSDK_OFFSET(0xBFA8900)

namespace offsets {
struct JCEJCNAMGAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72824u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LICPMLJKJOG = 0x10u;
    static constexpr ::std::size_t kField_JNPLKDGJJMC = 0x18u;
    static constexpr ::std::size_t kField_CFIBCGLIEJH = 0x20u;
    static constexpr ::std::size_t kField_LNJKLNBKDHE = 0x28u;
    static constexpr ::std::size_t kField_NPCMADPGBJI = 0x2Cu;
    static constexpr ::std::size_t kField_HMHINEPHDBO = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFA8BA0u;
    static constexpr ::std::uintptr_t kRva_MIJGMJAHHDO = 0xBFA8900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCEJCNAMGAH_TypeDefinitionIndex = 72824u;
#pragma pack(push, 1)
class JCEJCNAMGAH : public ::Il2CppObject {
public:
    ::PFOBKEMOMCK* LICPMLJKJOG; // 0x10
    ::IIEEHFEIMAK* JNPLKDGJJMC; // 0x18
    ::MGPEIIMDKEK* CFIBCGLIEJH; // 0x20
    ::System::Single LNJKLNBKDHE; // 0x28
    ::System::Boolean NPCMADPGBJI; // 0x2C
    ::System::Boolean HMHINEPHDBO; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFA8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCEJCNAMGAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCEJCNAMGAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIJGMJAHHDO = ::JCEJCNAMGAH* (*)(::RPG::GameCore::CloseupShotProcedureConfig*, const ::MethodInfo*);
    struct Hook_MIJGMJAHHDO { static constexpr ::std::uintptr_t rva = 0xBFA8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIJGMJAHHDO"; using Fn = Fn_MIJGMJAHHDO; };
    static ::JCEJCNAMGAH* MIJGMJAHHDO(::RPG::GameCore::CloseupShotProcedureConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCEJCNAMGAH_MIJGMJAHHDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCEJCNAMGAH* (*)(::RPG::GameCore::CloseupShotProcedureConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCEJCNAMGAH_MIJGMJAHHDO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCEJCNAMGAH) == 0x30, "JCEJCNAMGAH size mismatch");
static_assert(offsetof(JCEJCNAMGAH, LICPMLJKJOG) == 0x10, "JCEJCNAMGAH.LICPMLJKJOG offset mismatch");
static_assert(offsetof(JCEJCNAMGAH, JNPLKDGJJMC) == 0x18, "JCEJCNAMGAH.JNPLKDGJJMC offset mismatch");
static_assert(offsetof(JCEJCNAMGAH, CFIBCGLIEJH) == 0x20, "JCEJCNAMGAH.CFIBCGLIEJH offset mismatch");
static_assert(offsetof(JCEJCNAMGAH, LNJKLNBKDHE) == 0x28, "JCEJCNAMGAH.LNJKLNBKDHE offset mismatch");
static_assert(offsetof(JCEJCNAMGAH, NPCMADPGBJI) == 0x2C, "JCEJCNAMGAH.NPCMADPGBJI offset mismatch");
static_assert(offsetof(JCEJCNAMGAH, HMHINEPHDBO) == 0x2D, "JCEJCNAMGAH.HMHINEPHDBO offset mismatch");
UNITYSDK_DIAG_POP
