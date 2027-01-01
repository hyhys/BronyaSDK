#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAMIOFOKCEB.h"

#define DGBDBIFDKLD_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3B8F0)
#define DGBDBIFDKLD_OFFCNODLKGO_OFFSET UNITYSDK_OFFSET(0xFE3B050)
#define DGBDBIFDKLD_MBDIBBNPPJL_OFFSET UNITYSDK_OFFSET(0xFE3B3F0)
#define DGBDBIFDKLD_OMKAIKFHCCJ_OFFSET UNITYSDK_OFFSET(0xFE3B5A0)
#define DGBDBIFDKLD_HHNFFFMBIKD_OFFSET UNITYSDK_OFFSET(0xFE3B160)
#define DGBDBIFDKLD_CMDKBLLNMIB_OFFSET UNITYSDK_OFFSET(0xFE3B710)

namespace offsets {
struct DGBDBIFDKLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78396u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE3B8F0u;
    static constexpr ::std::uintptr_t kRva_OFFCNODLKGO = 0xFE3B050u;
    static constexpr int kSlot_OFFCNODLKGO = 4;
    static constexpr ::std::uintptr_t kRva_MBDIBBNPPJL = 0xFE3B3F0u;
    static constexpr int kSlot_MBDIBBNPPJL = 5;
    static constexpr ::std::uintptr_t kRva_OMKAIKFHCCJ = 0xFE3B5A0u;
    static constexpr int kSlot_OMKAIKFHCCJ = 6;
    static constexpr ::std::uintptr_t kRva_HHNFFFMBIKD = 0xFE3B160u;
    static constexpr ::std::uintptr_t kRva_CMDKBLLNMIB = 0xFE3B710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGBDBIFDKLD_TypeDefinitionIndex = 78396u;
#pragma pack(push, 1)
class DGBDBIFDKLD : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::BAMIOFOKCEB, ::HBFFFHHBMAB*>* BDBOGJHLEIG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE3B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBDBIFDKLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBDBIFDKLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFFCNODLKGO = ::HBFFFHHBMAB* (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*);
    struct Hook_OFFCNODLKGO { static constexpr ::std::uintptr_t rva = 0xFE3B050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OFFCNODLKGO"; using Fn = Fn_OFFCNODLKGO; };
    ::HBFFFHHBMAB* OFFCNODLKGO(::BAMIOFOKCEB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBDBIFDKLD_OFFCNODLKGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBFFFHHBMAB* (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBDBIFDKLD_OFFCNODLKGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HBFFFHHBMAB* CallVirtual_OFFCNODLKGO(::BAMIOFOKCEB a1) {
        return ::unitysdk::invoke_virtual<::HBFFFHHBMAB*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MBDIBBNPPJL = ::HBFFFHHBMAB* (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*);
    struct Hook_MBDIBBNPPJL { static constexpr ::std::uintptr_t rva = 0xFE3B3F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MBDIBBNPPJL"; using Fn = Fn_MBDIBBNPPJL; };
    ::HBFFFHHBMAB* MBDIBBNPPJL(::BAMIOFOKCEB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBDBIFDKLD_MBDIBBNPPJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBFFFHHBMAB* (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBDBIFDKLD_MBDIBBNPPJL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HBFFFHHBMAB* CallVirtual_MBDIBBNPPJL(::BAMIOFOKCEB a1) {
        return ::unitysdk::invoke_virtual<::HBFFFHHBMAB*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OMKAIKFHCCJ = ::HBFFFHHBMAB* (*)(void*, const ::MethodInfo*);
    struct Hook_OMKAIKFHCCJ { static constexpr ::std::uintptr_t rva = 0xFE3B5A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OMKAIKFHCCJ"; using Fn = Fn_OMKAIKFHCCJ; };
    ::HBFFFHHBMAB* OMKAIKFHCCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBDBIFDKLD_OMKAIKFHCCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBFFFHHBMAB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBDBIFDKLD_OMKAIKFHCCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HBFFFHHBMAB* CallVirtual_OMKAIKFHCCJ() {
        return ::unitysdk::invoke_virtual<::HBFFFHHBMAB*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HHNFFFMBIKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHNFFFMBIKD { static constexpr ::std::uintptr_t rva = 0xFE3B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHNFFFMBIKD"; using Fn = Fn_HHNFFFMBIKD; };
    ::System::Void HHNFFFMBIKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBDBIFDKLD_HHNFFFMBIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBDBIFDKLD_HHNFFFMBIKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMDKBLLNMIB = ::HBFFFHHBMAB* (*)(::RPG::GameCore::ComicDessertCycleRow*, const ::MethodInfo*);
    struct Hook_CMDKBLLNMIB { static constexpr ::std::uintptr_t rva = 0xFE3B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMDKBLLNMIB"; using Fn = Fn_CMDKBLLNMIB; };
    static ::HBFFFHHBMAB* CMDKBLLNMIB(::RPG::GameCore::ComicDessertCycleRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBDBIFDKLD_CMDKBLLNMIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBFFFHHBMAB* (*)(::RPG::GameCore::ComicDessertCycleRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBDBIFDKLD_CMDKBLLNMIB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGBDBIFDKLD) == 0x18, "DGBDBIFDKLD size mismatch");
static_assert(offsetof(DGBDBIFDKLD, BDBOGJHLEIG) == 0x10, "DGBDBIFDKLD.BDBOGJHLEIG offset mismatch");
UNITYSDK_DIAG_POP
