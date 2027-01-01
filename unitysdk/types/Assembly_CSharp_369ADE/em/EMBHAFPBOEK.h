#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMBHAFPBOEK_CTOR_OFFSET UNITYSDK_OFFSET(0x16F3E1E0)
#define EMBHAFPBOEK_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16F3E1F0)
#define EMBHAFPBOEK_JOJHFOMKPLI_OFFSET UNITYSDK_OFFSET(0x16F3E350)

namespace offsets {
struct EMBHAFPBOEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81103u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F3E1E0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16F3E1F0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_JOJHFOMKPLI = 0x16F3E350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMBHAFPBOEK_TypeDefinitionIndex = 81103u;
#pragma pack(push, 1)
class EMBHAFPBOEK : public ::Il2CppObject {
public:
    ::AJCINPHMKLC* FKINCGODJEP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AJCINPHMKLC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F3E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJCINPHMKLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBHAFPBOEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJCINPHMKLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBHAFPBOEK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16F3E1F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBHAFPBOEK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBHAFPBOEK_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JOJHFOMKPLI = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult (*)(void*, const ::MethodInfo*);
    struct Hook_JOJHFOMKPLI { static constexpr ::std::uintptr_t rva = 0x16F3E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOJHFOMKPLI"; using Fn = Fn_JOJHFOMKPLI; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult JOJHFOMKPLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBHAFPBOEK_JOJHFOMKPLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonBattleResult (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBHAFPBOEK_JOJHFOMKPLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMBHAFPBOEK) == 0x18, "EMBHAFPBOEK size mismatch");
static_assert(offsetof(EMBHAFPBOEK, FKINCGODJEP) == 0x10, "EMBHAFPBOEK.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
