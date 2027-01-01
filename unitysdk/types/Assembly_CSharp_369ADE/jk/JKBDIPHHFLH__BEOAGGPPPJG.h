#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKBDIPHHFLH_BEOAGGPPPJG_CTOR_OFFSET UNITYSDK_OFFSET(0xC125710)
#define JKBDIPHHFLH_BEOAGGPPPJG_GETKILLPROGRESS_OFFSET UNITYSDK_OFFSET(0xC125980)
#define JKBDIPHHFLH_BEOAGGPPPJG_GETHPPROGRESS_OFFSET UNITYSDK_OFFSET(0xC125AE0)
#define JKBDIPHHFLH_BEOAGGPPPJG_IKHPFKPOBLK_OFFSET UNITYSDK_OFFSET(0xC125A20)
#define JKBDIPHHFLH_BEOAGGPPPJG_GETREDIRECTINFO_OFFSET UNITYSDK_OFFSET(0xC125B80)
#define JKBDIPHHFLH_BEOAGGPPPJG_IBHDAFAGAND_OFFSET UNITYSDK_OFFSET(0xC125BD0)

namespace offsets {
struct JKBDIPHHFLH__BEOAGGPPPJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58387u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDJIFPELGGA = 0x10u;
    static constexpr ::std::size_t kField_FLGPCFBPGNC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC125710u;
    static constexpr ::std::uintptr_t kRva_GetKillProgress = 0xC125980u;
    static constexpr int kSlot_GetKillProgress = 4;
    static constexpr ::std::uintptr_t kRva_GetHPProgress = 0xC125AE0u;
    static constexpr int kSlot_GetHPProgress = 5;
    static constexpr ::std::uintptr_t kRva_IKHPFKPOBLK = 0xC125A20u;
    static constexpr ::std::uintptr_t kRva_GetRedirectInfo = 0xC125B80u;
    static constexpr int kSlot_GetRedirectInfo = 6;
    static constexpr ::std::uintptr_t kRva_IBHDAFAGAND = 0xC125BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKBDIPHHFLH__BEOAGGPPPJG_TypeDefinitionIndex = 58387u;
#pragma pack(push, 1)
class JKBDIPHHFLH__BEOAGGPPPJG : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EDJIFPELGGA; // 0x10
    ::Il2CppArray<::System::UInt32>* FLGPCFBPGNC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC125710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBDIPHHFLH_BEOAGGPPPJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBDIPHHFLH_BEOAGGPPPJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetKillProgress = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetKillProgress { static constexpr ::std::uintptr_t rva = 0xC125980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetKillProgress"; using Fn = Fn_GetKillProgress; };
    ::System::UInt32 GetKillProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBDIPHHFLH_BEOAGGPPPJG_GETKILLPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBDIPHHFLH_BEOAGGPPPJG_GETKILLPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetKillProgress(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHPProgress = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHPProgress { static constexpr ::std::uintptr_t rva = 0xC125AE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetHPProgress"; using Fn = Fn_GetHPProgress; };
    ::System::UInt32 GetHPProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBDIPHHFLH_BEOAGGPPPJG_GETHPPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBDIPHHFLH_BEOAGGPPPJG_GETHPPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetHPProgress(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IKHPFKPOBLK = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IKHPFKPOBLK { static constexpr ::std::uintptr_t rva = 0xC125A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHPFKPOBLK"; using Fn = Fn_IKHPFKPOBLK; };
    ::System::Int32 IKHPFKPOBLK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBDIPHHFLH_BEOAGGPPPJG_IKHPFKPOBLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBDIPHHFLH_BEOAGGPPPJG_IKHPFKPOBLK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRedirectInfo = ::HGANMGEOOCC* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetRedirectInfo { static constexpr ::std::uintptr_t rva = 0xC125B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetRedirectInfo"; using Fn = Fn_GetRedirectInfo; };
    ::HGANMGEOOCC* GetRedirectInfo(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBDIPHHFLH_BEOAGGPPPJG_GETREDIRECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGANMGEOOCC* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBDIPHHFLH_BEOAGGPPPJG_GETREDIRECTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HGANMGEOOCC* CallVirtual_GetRedirectInfo(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::HGANMGEOOCC*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IBHDAFAGAND = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IBHDAFAGAND { static constexpr ::std::uintptr_t rva = 0xC125BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBHDAFAGAND"; using Fn = Fn_IBHDAFAGAND; };
    ::System::Boolean IBHDAFAGAND(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKBDIPHHFLH_BEOAGGPPPJG_IBHDAFAGAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKBDIPHHFLH_BEOAGGPPPJG_IBHDAFAGAND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKBDIPHHFLH__BEOAGGPPPJG) == 0x20, "JKBDIPHHFLH__BEOAGGPPPJG size mismatch");
static_assert(offsetof(JKBDIPHHFLH__BEOAGGPPPJG, EDJIFPELGGA) == 0x10, "JKBDIPHHFLH__BEOAGGPPPJG.EDJIFPELGGA offset mismatch");
static_assert(offsetof(JKBDIPHHFLH__BEOAGGPPPJG, FLGPCFBPGNC) == 0x18, "JKBDIPHHFLH__BEOAGGPPPJG.FLGPCFBPGNC offset mismatch");
UNITYSDK_DIAG_POP
