#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DCGLCPKFJKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xF866E10)
#define DCGLCPKFJKJ_CREATE_OFFSET UNITYSDK_OFFSET(0xF866B10)
#define DCGLCPKFJKJ_APPLYVALUERULE_OFFSET UNITYSDK_OFFSET(0xF866BA0)
#define DCGLCPKFJKJ_PDHHNKABAFI_OFFSET UNITYSDK_OFFSET(0xF866D60)
#define DCGLCPKFJKJ_FNFNNGCIEEE_OFFSET UNITYSDK_OFFSET(0xF866DB0)

namespace offsets {
struct DCGLCPKFJKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56491u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF866E10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF866B10u;
    static constexpr int kSlot_Create = 6;
    static constexpr ::std::uintptr_t kRva_ApplyValueRule = 0xF866BA0u;
    static constexpr int kSlot_ApplyValueRule = 7;
    static constexpr ::std::uintptr_t kRva_PDHHNKABAFI = 0xF866D60u;
    static constexpr int kSlot_PDHHNKABAFI = 4;
    static constexpr ::std::uintptr_t kRva_FNFNNGCIEEE = 0xF866DB0u;
    static constexpr int kSlot_FNFNNGCIEEE = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCGLCPKFJKJ_TypeDefinitionIndex = 56491u;
#pragma pack(push, 1)
class DCGLCPKFJKJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF866E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGLCPKFJKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGLCPKFJKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::GFKHDOCGBJE* (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF866B10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::GFKHDOCGBJE* Create(::JHIGAEIELKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGLCPKFJKJ_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFKHDOCGBJE* (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGLCPKFJKJ_CREATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GFKHDOCGBJE* CallVirtual_Create(::JHIGAEIELKO* a1) {
        return ::unitysdk::invoke_virtual<::GFKHDOCGBJE*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ApplyValueRule = ::System::Void (*)(void*, ::JHIGAEIELKO*, ::RPG::GameCore::FixPoint*, ::HJIOMFDJLLA*, const ::MethodInfo*);
    struct Hook_ApplyValueRule { static constexpr ::std::uintptr_t rva = 0xF866BA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ApplyValueRule"; using Fn = Fn_ApplyValueRule; };
    ::System::Void ApplyValueRule(::JHIGAEIELKO* a1, ::RPG::GameCore::FixPoint* a2, ::HJIOMFDJLLA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGLCPKFJKJ_APPLYVALUERULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHIGAEIELKO*, ::RPG::GameCore::FixPoint*, ::HJIOMFDJLLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGLCPKFJKJ_APPLYVALUERULE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyValueRule(::JHIGAEIELKO* a1, ::RPG::GameCore::FixPoint* a2, ::HJIOMFDJLLA* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_PDHHNKABAFI = ::RPG::GameCore::FixPoint (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*);
    struct Hook_PDHHNKABAFI { static constexpr ::std::uintptr_t rva = 0xF866D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PDHHNKABAFI"; using Fn = Fn_PDHHNKABAFI; };
    ::RPG::GameCore::FixPoint PDHHNKABAFI(::JHIGAEIELKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGLCPKFJKJ_PDHHNKABAFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGLCPKFJKJ_PDHHNKABAFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_PDHHNKABAFI(::JHIGAEIELKO* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FNFNNGCIEEE = ::RPG::GameCore::FixPoint (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*);
    struct Hook_FNFNNGCIEEE { static constexpr ::std::uintptr_t rva = 0xF866DB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FNFNNGCIEEE"; using Fn = Fn_FNFNNGCIEEE; };
    ::RPG::GameCore::FixPoint FNFNNGCIEEE(::JHIGAEIELKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGLCPKFJKJ_FNFNNGCIEEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGLCPKFJKJ_FNFNNGCIEEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_FNFNNGCIEEE(::JHIGAEIELKO* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCGLCPKFJKJ) == 0x10, "DCGLCPKFJKJ size mismatch");
UNITYSDK_DIAG_POP
