#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KLMKPOMAGHG_CTOR_OFFSET UNITYSDK_OFFSET(0xC47D980)
#define KLMKPOMAGHG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC47D690)
#define KLMKPOMAGHG_CREATE_OFFSET UNITYSDK_OFFSET(0xC47D720)
#define KLMKPOMAGHG_APPLYVALUERULE_OFFSET UNITYSDK_OFFSET(0xC47D820)
#define KLMKPOMAGHG_PDHHNKABAFI_OFFSET UNITYSDK_OFFSET(0xC47D8C0)
#define KLMKPOMAGHG_FNFNNGCIEEE_OFFSET UNITYSDK_OFFSET(0xC47D920)

namespace offsets {
struct KLMKPOMAGHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56318u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIAOEIMMPBB = 0x10u;
    static constexpr ::std::size_t kField_BPHFOJPAJDN = 0x18u;
    static constexpr ::std::size_t kField_APIAHMNJGIJ = 0x1Cu;
    static constexpr ::std::size_t kField_GAMGCOGLGNJ = 0x20u;
    static constexpr ::std::size_t kField_FEMPDMOOPAG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC47D980u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC47D690u;
    static constexpr ::std::uintptr_t kRva_Create = 0xC47D720u;
    static constexpr int kSlot_Create = 6;
    static constexpr ::std::uintptr_t kRva_ApplyValueRule = 0xC47D820u;
    static constexpr int kSlot_ApplyValueRule = 7;
    static constexpr ::std::uintptr_t kRva_PDHHNKABAFI = 0xC47D8C0u;
    static constexpr int kSlot_PDHHNKABAFI = 4;
    static constexpr ::std::uintptr_t kRva_FNFNNGCIEEE = 0xC47D920u;
    static constexpr int kSlot_FNFNNGCIEEE = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLMKPOMAGHG_TypeDefinitionIndex = 56318u;
#pragma pack(push, 1)
class KLMKPOMAGHG : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint JIAOEIMMPBB; // 0x10
    ::System::Int32 BPHFOJPAJDN; // 0x18
    ::System::Boolean APIAHMNJGIJ; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 GAMGCOGLGNJ; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::FixPoint FEMPDMOOPAG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC47D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMKPOMAGHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMKPOMAGHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::KLMKPOMAGHG* (*)(void*, ::System::Int32, ::System::Int32, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC47D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::KLMKPOMAGHG* KPJGDHLENIP(::System::Int32 a1, ::System::Int32 a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMKPOMAGHG_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLMKPOMAGHG* (*)(void*, ::System::Int32, ::System::Int32, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMKPOMAGHG_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Create = ::GFKHDOCGBJE* (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xC47D720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::GFKHDOCGBJE* Create(::JHIGAEIELKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMKPOMAGHG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFKHDOCGBJE* (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMKPOMAGHG_CREATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GFKHDOCGBJE* CallVirtual_Create(::JHIGAEIELKO* a1) {
        return ::unitysdk::invoke_virtual<::GFKHDOCGBJE*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ApplyValueRule = ::System::Void (*)(void*, ::JHIGAEIELKO*, ::RPG::GameCore::FixPoint*, ::HJIOMFDJLLA*, const ::MethodInfo*);
    struct Hook_ApplyValueRule { static constexpr ::std::uintptr_t rva = 0xC47D820u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ApplyValueRule"; using Fn = Fn_ApplyValueRule; };
    ::System::Void ApplyValueRule(::JHIGAEIELKO* a1, ::RPG::GameCore::FixPoint* a2, ::HJIOMFDJLLA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMKPOMAGHG_APPLYVALUERULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHIGAEIELKO*, ::RPG::GameCore::FixPoint*, ::HJIOMFDJLLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMKPOMAGHG_APPLYVALUERULE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyValueRule(::JHIGAEIELKO* a1, ::RPG::GameCore::FixPoint* a2, ::HJIOMFDJLLA* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_PDHHNKABAFI = ::RPG::GameCore::FixPoint (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*);
    struct Hook_PDHHNKABAFI { static constexpr ::std::uintptr_t rva = 0xC47D8C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PDHHNKABAFI"; using Fn = Fn_PDHHNKABAFI; };
    ::RPG::GameCore::FixPoint PDHHNKABAFI(::JHIGAEIELKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMKPOMAGHG_PDHHNKABAFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMKPOMAGHG_PDHHNKABAFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_PDHHNKABAFI(::JHIGAEIELKO* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FNFNNGCIEEE = ::RPG::GameCore::FixPoint (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*);
    struct Hook_FNFNNGCIEEE { static constexpr ::std::uintptr_t rva = 0xC47D920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FNFNNGCIEEE"; using Fn = Fn_FNFNNGCIEEE; };
    ::RPG::GameCore::FixPoint FNFNNGCIEEE(::JHIGAEIELKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMKPOMAGHG_FNFNNGCIEEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMKPOMAGHG_FNFNNGCIEEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_FNFNNGCIEEE(::JHIGAEIELKO* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLMKPOMAGHG) == 0x30, "KLMKPOMAGHG size mismatch");
static_assert(offsetof(KLMKPOMAGHG, JIAOEIMMPBB) == 0x10, "KLMKPOMAGHG.JIAOEIMMPBB offset mismatch");
static_assert(offsetof(KLMKPOMAGHG, BPHFOJPAJDN) == 0x18, "KLMKPOMAGHG.BPHFOJPAJDN offset mismatch");
static_assert(offsetof(KLMKPOMAGHG, APIAHMNJGIJ) == 0x1C, "KLMKPOMAGHG.APIAHMNJGIJ offset mismatch");
static_assert(offsetof(KLMKPOMAGHG, GAMGCOGLGNJ) == 0x20, "KLMKPOMAGHG.GAMGCOGLGNJ offset mismatch");
static_assert(offsetof(KLMKPOMAGHG, FEMPDMOOPAG) == 0x28, "KLMKPOMAGHG.FEMPDMOOPAG offset mismatch");
UNITYSDK_DIAG_POP
