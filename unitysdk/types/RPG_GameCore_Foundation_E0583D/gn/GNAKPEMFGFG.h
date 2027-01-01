#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNAKPEMFGFG_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE64E0)
#define GNAKPEMFGFG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EE65C0)
#define GNAKPEMFGFG_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EE66A0)
#define GNAKPEMFGFG_HGONLLOPGBB_OFFSET UNITYSDK_OFFSET(0x3EE6730)
#define GNAKPEMFGFG_LOOPAIJCJEE_OFFSET_5 UNITYSDK_OFFSET(0x3EE6740)
#define GNAKPEMFGFG_LOOPAIJCJEE_OFFSET_6 UNITYSDK_OFFSET(0x3EE6800)
#define GNAKPEMFGFG_LOOPAIJCJEE_OFFSET_7 UNITYSDK_OFFSET(0x3EE6830)
#define GNAKPEMFGFG_LOOPAIJCJEE_OFFSET_8 UNITYSDK_OFFSET(0x3EE6840)
#define GNAKPEMFGFG_LOOPAIJCJEE_OFFSET_9 UNITYSDK_OFFSET(0x3EE68E0)
#define GNAKPEMFGFG_GLJBKIONOJP_OFFSET UNITYSDK_OFFSET(0x3EE6980)
#define GNAKPEMFGFG_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1FE0A460)

namespace offsets {
struct GNAKPEMFGFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6427u;
    static constexpr ::std::size_t kSize = 0x31u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHAFIAKHLLO = 0x0u;
    static constexpr ::std::size_t kField_ECLOEFEBPNB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE64E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EE65C0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EE66A0u;
    static constexpr ::std::uintptr_t kRva_HGONLLOPGBB = 0x3EE6730u;
    static constexpr ::std::uintptr_t kRva_LOOPAIJCJEE_5 = 0x3EE6740u;
    static constexpr ::std::uintptr_t kRva_LOOPAIJCJEE_6 = 0x3EE6800u;
    static constexpr ::std::uintptr_t kRva_LOOPAIJCJEE_7 = 0x3EE6830u;
    static constexpr ::std::uintptr_t kRva_LOOPAIJCJEE_8 = 0x3EE6840u;
    static constexpr ::std::uintptr_t kRva_LOOPAIJCJEE_9 = 0x3EE68E0u;
    static constexpr ::std::uintptr_t kRva_GLJBKIONOJP = 0x3EE6980u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1FE0A460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNAKPEMFGFG_TypeDefinitionIndex = 6427u;
#pragma pack(push, 1)
struct GNAKPEMFGFG {
    ::std::uint8_t GHAFIAKHLLO[0x30]; // 0x0 (opaque: KEEEKDDBENC)
    ::System::Boolean ECLOEFEBPNB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::LogTag, ::System::Boolean*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::RPG::LogTag a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAKPEMFGFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::LogTag, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAKPEMFGFG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EE65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAKPEMFGFG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAKPEMFGFG_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EE66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAKPEMFGFG_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAKPEMFGFG_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HGONLLOPGBB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HGONLLOPGBB { static constexpr ::std::uintptr_t rva = 0x3EE6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGONLLOPGBB"; using Fn = Fn_HGONLLOPGBB; };
    ::System::Void HGONLLOPGBB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAKPEMFGFG_HGONLLOPGBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAKPEMFGFG_HGONLLOPGBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOOPAIJCJEE_5 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LOOPAIJCJEE_5 { static constexpr ::std::uintptr_t rva = 0x3EE6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOOPAIJCJEE"; using Fn = Fn_LOOPAIJCJEE_5; };
    ::System::Void LOOPAIJCJEE_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAKPEMFGFG_LOOPAIJCJEE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAKPEMFGFG_LOOPAIJCJEE_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOOPAIJCJEE_6 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_LOOPAIJCJEE_6 { static constexpr ::std::uintptr_t rva = 0x3EE6800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOOPAIJCJEE"; using Fn = Fn_LOOPAIJCJEE_6; };
    ::System::Void LOOPAIJCJEE_6(::Il2CppObject* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAKPEMFGFG_LOOPAIJCJEE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAKPEMFGFG_LOOPAIJCJEE_OFFSET_6);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LOOPAIJCJEE_7 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LOOPAIJCJEE_7 { static constexpr ::std::uintptr_t rva = 0x3EE6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOOPAIJCJEE"; using Fn = Fn_LOOPAIJCJEE_7; };
    ::System::Void LOOPAIJCJEE_7(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAKPEMFGFG_LOOPAIJCJEE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAKPEMFGFG_LOOPAIJCJEE_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOOPAIJCJEE_8 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_LOOPAIJCJEE_8 { static constexpr ::std::uintptr_t rva = 0x3EE6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOOPAIJCJEE"; using Fn = Fn_LOOPAIJCJEE_8; };
    ::System::Void LOOPAIJCJEE_8(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAKPEMFGFG_LOOPAIJCJEE_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAKPEMFGFG_LOOPAIJCJEE_OFFSET_8);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LOOPAIJCJEE_9 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_LOOPAIJCJEE_9 { static constexpr ::std::uintptr_t rva = 0x3EE68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOOPAIJCJEE"; using Fn = Fn_LOOPAIJCJEE_9; };
    ::System::Void LOOPAIJCJEE_9(::Il2CppObject* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAKPEMFGFG_LOOPAIJCJEE_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAKPEMFGFG_LOOPAIJCJEE_OFFSET_9);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GLJBKIONOJP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GLJBKIONOJP { static constexpr ::std::uintptr_t rva = 0x3EE6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLJBKIONOJP"; using Fn = Fn_GLJBKIONOJP; };
    ::System::String* GLJBKIONOJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAKPEMFGFG_GLJBKIONOJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAKPEMFGFG_GLJBKIONOJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN = ::System::String* (*)(::GNAKPEMFGFG, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1FE0A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::String* BBNJCKPKPDN(::GNAKPEMFGFG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAKPEMFGFG_BBNJCKPKPDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::GNAKPEMFGFG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAKPEMFGFG_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNAKPEMFGFG) == 0x31, "GNAKPEMFGFG size mismatch");
static_assert(offsetof(GNAKPEMFGFG, GHAFIAKHLLO) == 0x0, "GNAKPEMFGFG.GHAFIAKHLLO offset mismatch");
static_assert(offsetof(GNAKPEMFGFG, ECLOEFEBPNB) == 0x30, "GNAKPEMFGFG.ECLOEFEBPNB offset mismatch");
UNITYSDK_DIAG_POP
