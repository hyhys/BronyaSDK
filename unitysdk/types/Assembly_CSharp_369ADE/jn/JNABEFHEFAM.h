#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jp/JPEPPDMLPLG.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JNABEFHEFAM_CTOR_OFFSET UNITYSDK_OFFSET(0xC190470)
#define JNABEFHEFAM_HOIEGOENFHG_OFFSET UNITYSDK_OFFSET(0xC190600)
#define JNABEFHEFAM_MNAKIEOGPDK_OFFSET UNITYSDK_OFFSET(0xC1906D0)

namespace offsets {
struct JNABEFHEFAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56683u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_JGNOCCOBAGF = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC190470u;
    static constexpr ::std::uintptr_t kRva_HOIEGOENFHG = 0xC190600u;
    static constexpr ::std::uintptr_t kRva_MNAKIEOGPDK = 0xC1906D0u;
    static constexpr int kSlot_MNAKIEOGPDK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNABEFHEFAM_TypeDefinitionIndex = 56683u;
#pragma pack(push, 1)
class JNABEFHEFAM : public ::JPEPPDMLPLG {
public:
    ::RPG::GameCore::AIDecisionBaseConfig* IGHAHBNLIJA; // 0x10
    ::Il2CppList<::BEMKNPIFMBI*>* JGNOCCOBAGF; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AIDecisionBaseConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC190470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AIDecisionBaseConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNABEFHEFAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AIDecisionBaseConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNABEFHEFAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOIEGOENFHG = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*);
    struct Hook_HOIEGOENFHG { static constexpr ::std::uintptr_t rva = 0xC190600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOIEGOENFHG"; using Fn = Fn_HOIEGOENFHG; };
    ::RPG::GameCore::FixPoint HOIEGOENFHG(::RPG::GameCore::FixPoint a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNABEFHEFAM_HOIEGOENFHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNABEFHEFAM_HOIEGOENFHG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNAKIEOGPDK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MNAKIEOGPDK { static constexpr ::std::uintptr_t rva = 0xC1906D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNAKIEOGPDK"; using Fn = Fn_MNAKIEOGPDK; };
    ::RPG::GameCore::FixPoint MNAKIEOGPDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNABEFHEFAM_MNAKIEOGPDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNABEFHEFAM_MNAKIEOGPDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MNAKIEOGPDK() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNABEFHEFAM) == 0x28, "JNABEFHEFAM size mismatch");
static_assert(offsetof(JNABEFHEFAM, IGHAHBNLIJA) == 0x10, "JNABEFHEFAM.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(JNABEFHEFAM, JGNOCCOBAGF) == 0x18, "JNABEFHEFAM.JGNOCCOBAGF offset mismatch");
static_assert(offsetof(JNABEFHEFAM, EEFMDEHLLFI) == 0x20, "JNABEFHEFAM.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
