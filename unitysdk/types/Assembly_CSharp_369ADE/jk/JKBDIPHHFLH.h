#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lh/LHHEGNEBMLN.h"

#define JKBDIPHHFLH_CTOR_OFFSET UNITYSDK_OFFSET(0xC1258E0)
#define JKBDIPHHFLH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC125210)
#define JKBDIPHHFLH_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xC125260)
#define JKBDIPHHFLH_CCACOCPGEPL_OFFSET UNITYSDK_OFFSET(0xC125720)
#define JKBDIPHHFLH_GET_ACTIVITYSUBMODETYPE_OFFSET UNITYSDK_OFFSET(0xC125780)
#define JKBDIPHHFLH_ONBATTLEINSTANCECREATED_OFFSET UNITYSDK_OFFSET(0xC125790)
#define JKBDIPHHFLH_GENSTATISTICS_OFFSET UNITYSDK_OFFSET(0xC1257E0)

namespace offsets {
struct JKBDIPHHFLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58386u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1258E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC125210u;
    static constexpr int kSlot_Dispose = 21;
    static constexpr ::std::uintptr_t kRva_OnInitialize = 0xC125260u;
    static constexpr int kSlot_OnInitialize = 31;
    static constexpr ::std::uintptr_t kRva_CCACOCPGEPL = 0xC125720u;
    static constexpr ::std::uintptr_t kRva_get_ActivitySubModeType = 0xC125780u;
    static constexpr int kSlot_get_ActivitySubModeType = 37;
    static constexpr ::std::uintptr_t kRva_OnBattleInstanceCreated = 0xC125790u;
    static constexpr int kSlot_OnBattleInstanceCreated = 27;
    static constexpr ::std::uintptr_t kRva_GenStatistics = 0xC1257E0u;
    static constexpr int kSlot_GenStatistics = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKBDIPHHFLH_TypeDefinitionIndex = 58386u;
#pragma pack(push, 1)
class JKBDIPHHFLH : public ::LHHEGNEBMLN {
public:
    using BEOAGGPPPJG = ::JKBDIPHHFLH__BEOAGGPPPJG;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1258E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBDIPHHFLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBDIPHHFLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC125210u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBDIPHHFLH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBDIPHHFLH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_OnInitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInitialize { static constexpr ::std::uintptr_t rva = 0xC125260u; static constexpr int slot = 31; static constexpr ::std::string_view name = "OnInitialize"; using Fn = Fn_OnInitialize; };
    ::System::Void OnInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBDIPHHFLH_ONINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBDIPHHFLH_ONINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInitialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_CCACOCPGEPL = ::System::Void (*)(void*, ::GNLNKOGLFPF*, const ::MethodInfo*);
    struct Hook_CCACOCPGEPL { static constexpr ::std::uintptr_t rva = 0xC125720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCACOCPGEPL"; using Fn = Fn_CCACOCPGEPL; };
    ::System::Void CCACOCPGEPL(::GNLNKOGLFPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBDIPHHFLH_CCACOCPGEPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNLNKOGLFPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBDIPHHFLH_CCACOCPGEPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivitySubModeType = ::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivitySubModeType { static constexpr ::std::uintptr_t rva = 0xC125780u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_ActivitySubModeType"; using Fn = Fn_get_ActivitySubModeType; };
    ::RPG::GameCore::ActivitySubModeType get_ActivitySubModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBDIPHHFLH_GET_ACTIVITYSUBMODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBDIPHHFLH_GET_ACTIVITYSUBMODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ActivitySubModeType CallVirtual_get_ActivitySubModeType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ActivitySubModeType>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_OnBattleInstanceCreated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBattleInstanceCreated { static constexpr ::std::uintptr_t rva = 0xC125790u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnBattleInstanceCreated"; using Fn = Fn_OnBattleInstanceCreated; };
    ::System::Void OnBattleInstanceCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBDIPHHFLH_ONBATTLEINSTANCECREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBDIPHHFLH_ONBATTLEINSTANCECREATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBattleInstanceCreated() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_GenStatistics = ::System::Void (*)(void*, ::RPG::GameCore::PVEGameStatistics*, const ::MethodInfo*);
    struct Hook_GenStatistics { static constexpr ::std::uintptr_t rva = 0xC1257E0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GenStatistics"; using Fn = Fn_GenStatistics; };
    ::System::Void GenStatistics(::RPG::GameCore::PVEGameStatistics* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBDIPHHFLH_GENSTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PVEGameStatistics*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBDIPHHFLH_GENSTATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GenStatistics(::RPG::GameCore::PVEGameStatistics* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKBDIPHHFLH) == 0x48, "JKBDIPHHFLH size mismatch");
UNITYSDK_DIAG_POP
