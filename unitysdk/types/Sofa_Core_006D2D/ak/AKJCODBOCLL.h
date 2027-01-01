#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fp/FPBBBGGNCIF.h"
#include "unitysdk/types/Sofa_Core_006D2D/st/StagecraftReentryMode.h"

#define AKJCODBOCLL_CTOR_OFFSET UNITYSDK_OFFSET(0x20DE7220)
#define AKJCODBOCLL_GET_REENTRYMODE_OFFSET UNITYSDK_OFFSET(0x20DE7320)
#define AKJCODBOCLL_CNPCJHEMFFN_OFFSET UNITYSDK_OFFSET(0x20DE7330)
#define AKJCODBOCLL_LKKPFILCEAO_OFFSET UNITYSDK_OFFSET(0x20DE7730)

namespace offsets {
struct AKJCODBOCLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46015u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMDDFDJAHCG = 0x10u;
    static constexpr ::std::size_t kField_DJPHBKDBKJH = 0x18u;
    static constexpr ::std::size_t kField_JGHDBJLBEEG = 0x20u;
    static constexpr ::std::size_t kField_m_ReentryMode_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DE7220u;
    static constexpr ::std::uintptr_t kRva_get_ReentryMode = 0x20DE7320u;
    static constexpr int kSlot_get_ReentryMode = 4;
    static constexpr ::std::uintptr_t kRva_CNPCJHEMFFN = 0x20DE7330u;
    static constexpr int kSlot_CNPCJHEMFFN = 5;
    static constexpr ::std::uintptr_t kRva_LKKPFILCEAO = 0x20DE7730u;
    static constexpr int kSlot_LKKPFILCEAO = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKJCODBOCLL_TypeDefinitionIndex = 46015u;
#pragma pack(push, 1)
class AKJCODBOCLL : public ::Il2CppObject {
public:
    using MKJODDMMHGM = ::AKJCODBOCLL__MKJODDMMHGM;
    ::MFDEMNGBMIH* AMDDFDJAHCG; // 0x10
    ::Il2CppObject* DJPHBKDBKJH; // 0x18
    ::Il2CppObject* JGHDBJLBEEG; // 0x20
    ::Sofa::Core::Stagecraft::StagecraftReentryMode m_ReentryMode_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Sofa::Core::Stagecraft::StagecraftReentryMode, ::MFDEMNGBMIH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DE7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::Sofa::Core::Stagecraft::StagecraftReentryMode a3, ::MFDEMNGBMIH* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKJCODBOCLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Sofa::Core::Stagecraft::StagecraftReentryMode, ::MFDEMNGBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKJCODBOCLL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_ReentryMode = ::Sofa::Core::Stagecraft::StagecraftReentryMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReentryMode { static constexpr ::std::uintptr_t rva = 0x20DE7320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ReentryMode"; using Fn = Fn_get_ReentryMode; };
    ::Sofa::Core::Stagecraft::StagecraftReentryMode get_ReentryMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKJCODBOCLL_GET_REENTRYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::Stagecraft::StagecraftReentryMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKJCODBOCLL_GET_REENTRYMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Sofa::Core::Stagecraft::StagecraftReentryMode CallVirtual_get_ReentryMode() {
        return ::unitysdk::invoke_virtual<::Sofa::Core::Stagecraft::StagecraftReentryMode>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CNPCJHEMFFN = ::System::IDisposable* (*)(void*, ::Il2CppObject*, ::FPBBBGGNCIF, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CNPCJHEMFFN { static constexpr ::std::uintptr_t rva = 0x20DE7330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CNPCJHEMFFN"; using Fn = Fn_CNPCJHEMFFN; };
    ::System::IDisposable* CNPCJHEMFFN(::Il2CppObject* a1, ::FPBBBGGNCIF a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKJCODBOCLL_CNPCJHEMFFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Il2CppObject*, ::FPBBBGGNCIF, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKJCODBOCLL_CNPCJHEMFFN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_CNPCJHEMFFN(::Il2CppObject* a1, ::FPBBBGGNCIF a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_LKKPFILCEAO = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_LKKPFILCEAO { static constexpr ::std::uintptr_t rva = 0x20DE7730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LKKPFILCEAO"; using Fn = Fn_LKKPFILCEAO; };
    ::DEIPGFGBEMG* LKKPFILCEAO(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKJCODBOCLL_LKKPFILCEAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKJCODBOCLL_LKKPFILCEAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_LKKPFILCEAO(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKJCODBOCLL) == 0x30, "AKJCODBOCLL size mismatch");
static_assert(offsetof(AKJCODBOCLL, AMDDFDJAHCG) == 0x10, "AKJCODBOCLL.AMDDFDJAHCG offset mismatch");
static_assert(offsetof(AKJCODBOCLL, DJPHBKDBKJH) == 0x18, "AKJCODBOCLL.DJPHBKDBKJH offset mismatch");
static_assert(offsetof(AKJCODBOCLL, JGHDBJLBEEG) == 0x20, "AKJCODBOCLL.JGHDBJLBEEG offset mismatch");
static_assert(offsetof(AKJCODBOCLL, m_ReentryMode_k_u_BackingField) == 0x28, "AKJCODBOCLL.m_ReentryMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
