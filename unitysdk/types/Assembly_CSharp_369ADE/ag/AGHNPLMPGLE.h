#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AGHNPLMPGLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF568340)
#define AGHNPLMPGLE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF568420)
#define AGHNPLMPGLE_BPDGMAOEAFD_OFFSET UNITYSDK_OFFSET(0xF568690)

namespace offsets {
struct AGHNPLMPGLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57736u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIJHOMCLPEG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF568340u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF568420u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BPDGMAOEAFD = 0xF568690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGHNPLMPGLE_TypeDefinitionIndex = 57736u;
#pragma pack(push, 1)
class AGHNPLMPGLE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::StringHash DIJHOMCLPEG; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KGOKOIOGBND*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF568340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::KGOKOIOGBND* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHNPLMPGLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KGOKOIOGBND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHNPLMPGLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF568420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHNPLMPGLE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHNPLMPGLE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BPDGMAOEAFD = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BPDGMAOEAFD { static constexpr ::std::uintptr_t rva = 0xF568690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDGMAOEAFD"; using Fn = Fn_BPDGMAOEAFD; };
    ::RPG::GameCore::FixPoint BPDGMAOEAFD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHNPLMPGLE_BPDGMAOEAFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHNPLMPGLE_BPDGMAOEAFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGHNPLMPGLE) == 0x30, "AGHNPLMPGLE size mismatch");
static_assert(offsetof(AGHNPLMPGLE, DIJHOMCLPEG) == 0x28, "AGHNPLMPGLE.DIJHOMCLPEG offset mismatch");
UNITYSDK_DIAG_POP
