#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OJMPCBPFHHK_CTOR_OFFSET UNITYSDK_OFFSET(0xCFB99A0)
#define OJMPCBPFHHK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFB9900)

namespace offsets {
struct OJMPCBPFHHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59696u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIBBMKLENFD = 0x10u;
    static constexpr ::std::size_t kField_LMENPEICODO = 0x18u;
    static constexpr ::std::size_t kField_EHANABPPLEC = 0x20u;
    static constexpr ::std::size_t kField_BNIJLOABKBB = 0x28u;
    static constexpr ::std::size_t kField_OINNHCJMJOI = 0x30u;
    static constexpr ::std::size_t kField_JDCEFMHKOGC = 0x38u;
    static constexpr ::std::size_t kField_CKHGBLNGPBN = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFB99A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCFB9900u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJMPCBPFHHK_TypeDefinitionIndex = 59696u;
#pragma pack(push, 1)
class OJMPCBPFHHK : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* AIBBMKLENFD; // 0x10
    ::Il2CppList<::RPG::GameCore::GameEntity*>* LMENPEICODO; // 0x18
    ::RPG::GameCore::GameEntity* EHANABPPLEC; // 0x20
    ::RPG::GameCore::GameEntity* BNIJLOABKBB; // 0x28
    ::RPG::GameCore::GameEntity* OINNHCJMJOI; // 0x30
    ::UnityEngine::Vector3 JDCEFMHKOGC; // 0x38
    ::System::Boolean CKHGBLNGPBN; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFB99A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMPCBPFHHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMPCBPFHHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCFB9900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMPCBPFHHK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMPCBPFHHK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJMPCBPFHHK) == 0x48, "OJMPCBPFHHK size mismatch");
static_assert(offsetof(OJMPCBPFHHK, AIBBMKLENFD) == 0x10, "OJMPCBPFHHK.AIBBMKLENFD offset mismatch");
static_assert(offsetof(OJMPCBPFHHK, LMENPEICODO) == 0x18, "OJMPCBPFHHK.LMENPEICODO offset mismatch");
static_assert(offsetof(OJMPCBPFHHK, EHANABPPLEC) == 0x20, "OJMPCBPFHHK.EHANABPPLEC offset mismatch");
static_assert(offsetof(OJMPCBPFHHK, BNIJLOABKBB) == 0x28, "OJMPCBPFHHK.BNIJLOABKBB offset mismatch");
static_assert(offsetof(OJMPCBPFHHK, OINNHCJMJOI) == 0x30, "OJMPCBPFHHK.OINNHCJMJOI offset mismatch");
static_assert(offsetof(OJMPCBPFHHK, JDCEFMHKOGC) == 0x38, "OJMPCBPFHHK.JDCEFMHKOGC offset mismatch");
static_assert(offsetof(OJMPCBPFHHK, CKHGBLNGPBN) == 0x44, "OJMPCBPFHHK.CKHGBLNGPBN offset mismatch");
UNITYSDK_DIAG_POP
