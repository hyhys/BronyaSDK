#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGCLKGPPBLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1719C6C0)
#define FGCLKGPPBLJ_IAEEDOIHAHA_OFFSET UNITYSDK_OFFSET(0x1719C620)
#define FGCLKGPPBLJ_NNJEOOMCPJE_OFFSET UNITYSDK_OFFSET(0x1719C900)
#define FGCLKGPPBLJ_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x1719C9A0)
#define FGCLKGPPBLJ_KBLCPIHEKJN_OFFSET UNITYSDK_OFFSET(0x1719CBB0)
#define FGCLKGPPBLJ_FABMGFPLBNC_OFFSET UNITYSDK_OFFSET(0x1719CC20)
#define FGCLKGPPBLJ_FIFKOODDLEM_OFFSET UNITYSDK_OFFSET(0x1719CC60)
#define FGCLKGPPBLJ_OHCAPGGOAGE_OFFSET UNITYSDK_OFFSET(0x1719CCA0)
#define FGCLKGPPBLJ_INIT_B_3_0_OFFSET UNITYSDK_OFFSET(0x1719CCE0)

namespace offsets {
struct FGCLKGPPBLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76391u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLICIKDLKOC = 0x10u;
    static constexpr ::std::size_t kField_HAMGKGDFKFK = 0x18u;
    static constexpr ::std::size_t kField_AJDOEJPFFBF = 0x20u;
    static constexpr ::std::size_t kField_EKEIGOABEJN = 0x28u;
    static constexpr ::std::size_t kField_JDIEAOBPPGL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1719C6C0u;
    static constexpr ::std::uintptr_t kRva_IAEEDOIHAHA = 0x1719C620u;
    static constexpr ::std::uintptr_t kRva_NNJEOOMCPJE = 0x1719C900u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x1719C9A0u;
    static constexpr ::std::uintptr_t kRva_KBLCPIHEKJN = 0x1719CBB0u;
    static constexpr ::std::uintptr_t kRva_FABMGFPLBNC = 0x1719CC20u;
    static constexpr ::std::uintptr_t kRva_FIFKOODDLEM = 0x1719CC60u;
    static constexpr ::std::uintptr_t kRva_OHCAPGGOAGE = 0x1719CCA0u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_3_0 = 0x1719CCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGCLKGPPBLJ_TypeDefinitionIndex = 76391u;
#pragma pack(push, 1)
class FGCLKGPPBLJ : public ::Il2CppObject {
public:
    using DPEPJDIHAMN = ::FGCLKGPPBLJ__DPEPJDIHAMN;
    ::Il2CppList<::FGCLKGPPBLJ__DPEPJDIHAMN*>* BLICIKDLKOC; // 0x10
    ::System::String* HAMGKGDFKFK; // 0x18
    ::System::String* AJDOEJPFFBF; // 0x20
    ::Il2CppObject* EKEIGOABEJN; // 0x28
    ::System::String* JDIEAOBPPGL; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1719C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCLKGPPBLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCLKGPPBLJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAEEDOIHAHA = ::FGCLKGPPBLJ* (*)(::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_IAEEDOIHAHA { static constexpr ::std::uintptr_t rva = 0x1719C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAEEDOIHAHA"; using Fn = Fn_IAEEDOIHAHA; };
    static ::FGCLKGPPBLJ* IAEEDOIHAHA(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCLKGPPBLJ_IAEEDOIHAHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGCLKGPPBLJ* (*)(::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCLKGPPBLJ_IAEEDOIHAHA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NNJEOOMCPJE = ::FGCLKGPPBLJ* (*)(::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_NNJEOOMCPJE { static constexpr ::std::uintptr_t rva = 0x1719C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNJEOOMCPJE"; using Fn = Fn_NNJEOOMCPJE; };
    static ::FGCLKGPPBLJ* NNJEOOMCPJE(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCLKGPPBLJ_NNJEOOMCPJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGCLKGPPBLJ* (*)(::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCLKGPPBLJ_NNJEOOMCPJE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x1719C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCLKGPPBLJ_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCLKGPPBLJ_DIOEAJEHHND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBLCPIHEKJN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KBLCPIHEKJN { static constexpr ::std::uintptr_t rva = 0x1719CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBLCPIHEKJN"; using Fn = Fn_KBLCPIHEKJN; };
    ::System::String* KBLCPIHEKJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCLKGPPBLJ_KBLCPIHEKJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCLKGPPBLJ_KBLCPIHEKJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FABMGFPLBNC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FABMGFPLBNC { static constexpr ::std::uintptr_t rva = 0x1719CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FABMGFPLBNC"; using Fn = Fn_FABMGFPLBNC; };
    ::System::String* FABMGFPLBNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCLKGPPBLJ_FABMGFPLBNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCLKGPPBLJ_FABMGFPLBNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIFKOODDLEM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FIFKOODDLEM { static constexpr ::std::uintptr_t rva = 0x1719CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIFKOODDLEM"; using Fn = Fn_FIFKOODDLEM; };
    ::System::String* FIFKOODDLEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCLKGPPBLJ_FIFKOODDLEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCLKGPPBLJ_FIFKOODDLEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OHCAPGGOAGE = ::Il2CppList<::FGCLKGPPBLJ__DPEPJDIHAMN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_OHCAPGGOAGE { static constexpr ::std::uintptr_t rva = 0x1719CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCAPGGOAGE"; using Fn = Fn_OHCAPGGOAGE; };
    ::Il2CppList<::FGCLKGPPBLJ__DPEPJDIHAMN*>* OHCAPGGOAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCLKGPPBLJ_OHCAPGGOAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FGCLKGPPBLJ__DPEPJDIHAMN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCLKGPPBLJ_OHCAPGGOAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_3_0 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x1719CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__3_0"; using Fn = Fn_u_u_Init_b_u_3_0; };
    ::System::Void u_u_Init_b_u_3_0(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGCLKGPPBLJ_INIT_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGCLKGPPBLJ_INIT_B_3_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGCLKGPPBLJ) == 0x38, "FGCLKGPPBLJ size mismatch");
static_assert(offsetof(FGCLKGPPBLJ, BLICIKDLKOC) == 0x10, "FGCLKGPPBLJ.BLICIKDLKOC offset mismatch");
static_assert(offsetof(FGCLKGPPBLJ, HAMGKGDFKFK) == 0x18, "FGCLKGPPBLJ.HAMGKGDFKFK offset mismatch");
static_assert(offsetof(FGCLKGPPBLJ, AJDOEJPFFBF) == 0x20, "FGCLKGPPBLJ.AJDOEJPFFBF offset mismatch");
static_assert(offsetof(FGCLKGPPBLJ, EKEIGOABEJN) == 0x28, "FGCLKGPPBLJ.EKEIGOABEJN offset mismatch");
static_assert(offsetof(FGCLKGPPBLJ, JDIEAOBPPGL) == 0x30, "FGCLKGPPBLJ.JDIEAOBPPGL offset mismatch");
UNITYSDK_DIAG_POP
