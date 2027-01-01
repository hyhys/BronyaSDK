#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ak/AKCLHMNONOD.h"

#define GFIPNADIDOP_CTOR_OFFSET UNITYSDK_OFFSET(0x17485290)
#define GFIPNADIDOP_MMPOEIPOJNC_OFFSET UNITYSDK_OFFSET(0x17484940)
#define GFIPNADIDOP_BEJFOFMLGJB_OFFSET UNITYSDK_OFFSET(0x17484C90)
#define GFIPNADIDOP_ABMDJMAPFAF_OFFSET UNITYSDK_OFFSET(0x17484DE0)
#define GFIPNADIDOP_HHNFFFMBIKD_OFFSET UNITYSDK_OFFSET(0x17484A00)
#define GFIPNADIDOP_CMDKBLLNMIB_OFFSET UNITYSDK_OFFSET(0x17485080)
#define GFIPNADIDOP_OPJJDLHLLJC_OFFSET UNITYSDK_OFFSET(0x17485180)

namespace offsets {
struct GFIPNADIDOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78398u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17485290u;
    static constexpr ::std::uintptr_t kRva_MMPOEIPOJNC = 0x17484940u;
    static constexpr int kSlot_MMPOEIPOJNC = 4;
    static constexpr ::std::uintptr_t kRva_BEJFOFMLGJB = 0x17484C90u;
    static constexpr int kSlot_BEJFOFMLGJB = 5;
    static constexpr ::std::uintptr_t kRva_ABMDJMAPFAF = 0x17484DE0u;
    static constexpr int kSlot_ABMDJMAPFAF = 6;
    static constexpr ::std::uintptr_t kRva_HHNFFFMBIKD = 0x17484A00u;
    static constexpr ::std::uintptr_t kRva_CMDKBLLNMIB = 0x17485080u;
    static constexpr ::std::uintptr_t kRva_OPJJDLHLLJC = 0x17485180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFIPNADIDOP_TypeDefinitionIndex = 78398u;
#pragma pack(push, 1)
class GFIPNADIDOP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::NKLAJLPIJCF*>* BDBOGJHLEIG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17485290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFIPNADIDOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFIPNADIDOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMPOEIPOJNC = ::NKLAJLPIJCF* (*)(void*, ::AKCLHMNONOD, const ::MethodInfo*);
    struct Hook_MMPOEIPOJNC { static constexpr ::std::uintptr_t rva = 0x17484940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MMPOEIPOJNC"; using Fn = Fn_MMPOEIPOJNC; };
    ::NKLAJLPIJCF* MMPOEIPOJNC(::AKCLHMNONOD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFIPNADIDOP_MMPOEIPOJNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKLAJLPIJCF* (*)(void*, ::AKCLHMNONOD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFIPNADIDOP_MMPOEIPOJNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::NKLAJLPIJCF* CallVirtual_MMPOEIPOJNC(::AKCLHMNONOD a1) {
        return ::unitysdk::invoke_virtual<::NKLAJLPIJCF*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BEJFOFMLGJB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BEJFOFMLGJB { static constexpr ::std::uintptr_t rva = 0x17484C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BEJFOFMLGJB"; using Fn = Fn_BEJFOFMLGJB; };
    ::Il2CppObject* BEJFOFMLGJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFIPNADIDOP_BEJFOFMLGJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFIPNADIDOP_BEJFOFMLGJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BEJFOFMLGJB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ABMDJMAPFAF = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ABMDJMAPFAF { static constexpr ::std::uintptr_t rva = 0x17484DE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ABMDJMAPFAF"; using Fn = Fn_ABMDJMAPFAF; };
    ::Il2CppObject* ABMDJMAPFAF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFIPNADIDOP_ABMDJMAPFAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFIPNADIDOP_ABMDJMAPFAF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ABMDJMAPFAF(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HHNFFFMBIKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHNFFFMBIKD { static constexpr ::std::uintptr_t rva = 0x17484A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHNFFFMBIKD"; using Fn = Fn_HHNFFFMBIKD; };
    ::System::Void HHNFFFMBIKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFIPNADIDOP_HHNFFFMBIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFIPNADIDOP_HHNFFFMBIKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMDKBLLNMIB = ::NKLAJLPIJCF* (*)(void*, ::RPG::GameCore::ComicDessertDishRow*, const ::MethodInfo*);
    struct Hook_CMDKBLLNMIB { static constexpr ::std::uintptr_t rva = 0x17485080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMDKBLLNMIB"; using Fn = Fn_CMDKBLLNMIB; };
    ::NKLAJLPIJCF* CMDKBLLNMIB(::RPG::GameCore::ComicDessertDishRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFIPNADIDOP_CMDKBLLNMIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKLAJLPIJCF* (*)(void*, ::RPG::GameCore::ComicDessertDishRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFIPNADIDOP_CMDKBLLNMIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPJJDLHLLJC = ::Il2CppObject* (*)(::Il2CppArray<::LECHNIOHAEF*>*, const ::MethodInfo*);
    struct Hook_OPJJDLHLLJC { static constexpr ::std::uintptr_t rva = 0x17485180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPJJDLHLLJC"; using Fn = Fn_OPJJDLHLLJC; };
    static ::Il2CppObject* OPJJDLHLLJC(::Il2CppArray<::LECHNIOHAEF*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFIPNADIDOP_OPJJDLHLLJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::LECHNIOHAEF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFIPNADIDOP_OPJJDLHLLJC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFIPNADIDOP) == 0x18, "GFIPNADIDOP size mismatch");
static_assert(offsetof(GFIPNADIDOP, BDBOGJHLEIG) == 0x10, "GFIPNADIDOP.BDBOGJHLEIG offset mismatch");
UNITYSDK_DIAG_POP
