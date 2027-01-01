#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define KIFKKDEKMID_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A8330)
#define KIFKKDEKMID_OBMACHJEEBK_OFFSET UNITYSDK_OFFSET(0xC3A8340)
#define KIFKKDEKMID_KNHEFJFBMMH_OFFSET UNITYSDK_OFFSET(0xC3A8410)
#define KIFKKDEKMID_DIGLIONDOFJ_OFFSET UNITYSDK_OFFSET(0xC3A8AF0)
#define KIFKKDEKMID_GBHHHINHLMK_OFFSET UNITYSDK_OFFSET(0xC3A8BC0)

namespace offsets {
struct KIFKKDEKMID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81048u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3A8330u;
    static constexpr ::std::uintptr_t kRva_OBMACHJEEBK = 0xC3A8340u;
    static constexpr ::std::uintptr_t kRva_KNHEFJFBMMH = 0xC3A8410u;
    static constexpr ::std::uintptr_t kRva_DIGLIONDOFJ = 0xC3A8AF0u;
    static constexpr ::std::uintptr_t kRva_GBHHHINHLMK = 0xC3A8BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIFKKDEKMID_TypeDefinitionIndex = 81048u;
#pragma pack(push, 1)
class KIFKKDEKMID : public ::Il2CppObject {
public:
    using m_RunEnemyPhaseAsync_d_u_1 = ::KIFKKDEKMID__m_RunEnemyPhaseAsync_d_u_1;
    ::IMPIEEHBDPL* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IMPIEEHBDPL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3A8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMPIEEHBDPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFKKDEKMID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMPIEEHBDPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFKKDEKMID_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBMACHJEEBK = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OBMACHJEEBK { static constexpr ::std::uintptr_t rva = 0xC3A8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBMACHJEEBK"; using Fn = Fn_OBMACHJEEBK; };
    ::Cysharp::Threading::Tasks::UniTask OBMACHJEEBK(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFKKDEKMID_OBMACHJEEBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFKKDEKMID_OBMACHJEEBK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNHEFJFBMMH = ::System::Void (*)(::COMJAMGMBDG*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_KNHEFJFBMMH { static constexpr ::std::uintptr_t rva = 0xC3A8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNHEFJFBMMH"; using Fn = Fn_KNHEFJFBMMH; };
    static ::System::Void KNHEFJFBMMH(::COMJAMGMBDG* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFKKDEKMID_KNHEFJFBMMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::COMJAMGMBDG*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFKKDEKMID_KNHEFJFBMMH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DIGLIONDOFJ = ::OKIBCDEFAAM* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_DIGLIONDOFJ { static constexpr ::std::uintptr_t rva = 0xC3A8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIGLIONDOFJ"; using Fn = Fn_DIGLIONDOFJ; };
    ::OKIBCDEFAAM* DIGLIONDOFJ(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFKKDEKMID_DIGLIONDOFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFKKDEKMID_DIGLIONDOFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBHHHINHLMK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GBHHHINHLMK { static constexpr ::std::uintptr_t rva = 0xC3A8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBHHHINHLMK"; using Fn = Fn_GBHHHINHLMK; };
    ::System::Boolean GBHHHINHLMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFKKDEKMID_GBHHHINHLMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFKKDEKMID_GBHHHINHLMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIFKKDEKMID) == 0x18, "KIFKKDEKMID size mismatch");
static_assert(offsetof(KIFKKDEKMID, PDENFEFCAGN) == 0x10, "KIFKKDEKMID.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
