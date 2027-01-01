#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define ILKDKIMGEEK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE70270)
#define ILKDKIMGEEK_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE70720)
#define ILKDKIMGEEK_JDPIJMAAHBG_OFFSET UNITYSDK_OFFSET(0xBE70280)
#define ILKDKIMGEEK_KEFHMDFKJOC_OFFSET UNITYSDK_OFFSET(0xBE70450)
#define ILKDKIMGEEK_JLKKNHAJBNE_OFFSET UNITYSDK_OFFSET(0xBE705D0)

namespace offsets {
struct ILKDKIMGEEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81093u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIKOECNPOGH = 0x10u;
    static constexpr ::std::size_t kField_ILDJAEPAOMA = 0x18u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::uint32_t kStatic_LOONLMLINNF = 0x774B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE70270u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBE70720u;
    static constexpr ::std::uintptr_t kRva_JDPIJMAAHBG = 0xBE70280u;
    static constexpr ::std::uintptr_t kRva_KEFHMDFKJOC = 0xBE70450u;
    static constexpr ::std::uintptr_t kRva_JLKKNHAJBNE = 0xBE705D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILKDKIMGEEK_TypeDefinitionIndex = 81093u;
#pragma pack(push, 1)
class ILKDKIMGEEK : public ::Il2CppObject {
public:
    using u_u_c = ::ILKDKIMGEEK__u_u_c;
    using m_CastActiveSkillAsync_d_u_1 = ::ILKDKIMGEEK__m_CastActiveSkillAsync_d_u_1;
    ::PLIBPMBEJDC* KIKOECNPOGH; // 0x10
    ::AMAFPDALDHA* ILDJAEPAOMA; // 0x18
    ::AJCINPHMKLC* FKINCGODJEP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_LOONLMLINNF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILKDKIMGEEK_TypeDefinitionIndex, 0x774B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::AJCINPHMKLC*, ::PLIBPMBEJDC*, ::AMAFPDALDHA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE70270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJCINPHMKLC* a1, ::PLIBPMBEJDC* a2, ::AMAFPDALDHA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKDKIMGEEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJCINPHMKLC*, ::PLIBPMBEJDC*, ::AMAFPDALDHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKDKIMGEEK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBE70720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKDKIMGEEK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKDKIMGEEK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JDPIJMAAHBG = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, ::OKIBCDEFAAM*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JDPIJMAAHBG { static constexpr ::std::uintptr_t rva = 0xBE70280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDPIJMAAHBG"; using Fn = Fn_JDPIJMAAHBG; };
    ::Il2CppObject* JDPIJMAAHBG(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4, ::OKIBCDEFAAM* a5, ::Il2CppArray<::RPG::GameCore::FixPoint>* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKDKIMGEEK_JDPIJMAAHBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, ::OKIBCDEFAAM*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKDKIMGEEK_JDPIJMAAHBG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_KEFHMDFKJOC = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome (*)(void*, ::OKIBCDEFAAM*, ::NAPMNOHFIME*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_KEFHMDFKJOC { static constexpr ::std::uintptr_t rva = 0xBE70450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEFHMDFKJOC"; using Fn = Fn_KEFHMDFKJOC; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome KEFHMDFKJOC(::OKIBCDEFAAM* a1, ::NAPMNOHFIME* a2, ::OKIBCDEFAAM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKDKIMGEEK_KEFHMDFKJOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastOutcome (*)(void*, ::OKIBCDEFAAM*, ::NAPMNOHFIME*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKDKIMGEEK_KEFHMDFKJOC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JLKKNHAJBNE = ::OKIBCDEFAAM* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JLKKNHAJBNE { static constexpr ::std::uintptr_t rva = 0xBE705D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLKKNHAJBNE"; using Fn = Fn_JLKKNHAJBNE; };
    ::OKIBCDEFAAM* JLKKNHAJBNE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKDKIMGEEK_JLKKNHAJBNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKDKIMGEEK_JLKKNHAJBNE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILKDKIMGEEK) == 0x28, "ILKDKIMGEEK size mismatch");
static_assert(offsetof(ILKDKIMGEEK, KIKOECNPOGH) == 0x10, "ILKDKIMGEEK.KIKOECNPOGH offset mismatch");
static_assert(offsetof(ILKDKIMGEEK, ILDJAEPAOMA) == 0x18, "ILKDKIMGEEK.ILDJAEPAOMA offset mismatch");
static_assert(offsetof(ILKDKIMGEEK, FKINCGODJEP) == 0x20, "ILKDKIMGEEK.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
