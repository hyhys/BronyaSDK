#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGFAKPMMGJP_CTOR_OFFSET UNITYSDK_OFFSET(0x177564F0)
#define HGFAKPMMGJP_JNNBLEIMNKD_OFFSET UNITYSDK_OFFSET(0x177546A0)
#define HGFAKPMMGJP_IJHAHFIJLEK_OFFSET UNITYSDK_OFFSET(0x17755D40)
#define HGFAKPMMGJP_IDMGKLKENCA_OFFSET UNITYSDK_OFFSET(0x17755F40)
#define HGFAKPMMGJP_KOBILJIKCMJ_OFFSET UNITYSDK_OFFSET(0x17755FA0)
#define HGFAKPMMGJP_EGPHMEFBPMO_OFFSET UNITYSDK_OFFSET(0x17756000)
#define HGFAKPMMGJP_MNJMKIGEKAF_OFFSET UNITYSDK_OFFSET(0x17755DF0)
#define HGFAKPMMGJP_NNCNGNEIHGL_OFFSET UNITYSDK_OFFSET(0x177560B0)
#define HGFAKPMMGJP_IOMMJGOJLLD_OFFSET UNITYSDK_OFFSET(0x17756260)

namespace offsets {
struct HGFAKPMMGJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72618u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALJAPMHJBLA = 0x10u;
    static constexpr ::std::size_t kField_MIIIMIKGKEP = 0x18u;
    static constexpr ::std::size_t kField_BKKBPFMHDGF = 0x20u;
    static constexpr ::std::size_t kField_IIEMJEPAGPE = 0x28u;
    static constexpr ::std::size_t kField_GMEJICDOADK = 0x30u;
    static constexpr ::std::size_t kField_HFMODAAECAN = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177564F0u;
    static constexpr ::std::uintptr_t kRva_JNNBLEIMNKD = 0x177546A0u;
    static constexpr ::std::uintptr_t kRva_IJHAHFIJLEK = 0x17755D40u;
    static constexpr ::std::uintptr_t kRva_IDMGKLKENCA = 0x17755F40u;
    static constexpr ::std::uintptr_t kRva_KOBILJIKCMJ = 0x17755FA0u;
    static constexpr ::std::uintptr_t kRva_EGPHMEFBPMO = 0x17756000u;
    static constexpr ::std::uintptr_t kRva_MNJMKIGEKAF = 0x17755DF0u;
    static constexpr ::std::uintptr_t kRva_NNCNGNEIHGL = 0x177560B0u;
    static constexpr ::std::uintptr_t kRva_IOMMJGOJLLD = 0x17756260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGFAKPMMGJP_TypeDefinitionIndex = 72618u;
#pragma pack(push, 1)
class HGFAKPMMGJP : public ::Il2CppObject {
public:
    using PhotoUpdateUseGraphType = ::HGFAKPMMGJP__PhotoUpdateUseGraphType;
    ::RPG::GameCore::GlobalTimeSlow* ALJAPMHJBLA; // 0x10
    ::RPG::GameCore::TaskContext* MIIIMIKGKEP; // 0x18
    ::Il2CppDictionary<::HGFAKPMMGJP__PhotoUpdateUseGraphType, ::KFELGAIGHAP*>* BKKBPFMHDGF; // 0x20
    ::RPG::GameCore::SwitchPhotographDragMode* IIEMJEPAGPE; // 0x28
    ::System::Boolean GMEJICDOADK; // 0x30
    ::System::Boolean HFMODAAECAN; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177564F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKPMMGJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKPMMGJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNNBLEIMNKD = ::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphUpdateTwoPointFourParam*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_JNNBLEIMNKD { static constexpr ::std::uintptr_t rva = 0x177546A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNNBLEIMNKD"; using Fn = Fn_JNNBLEIMNKD; };
    ::System::Void JNNBLEIMNKD(::RPG::GameCore::PhotoGraphUpdateTwoPointFourParam* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKPMMGJP_JNNBLEIMNKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphUpdateTwoPointFourParam*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKPMMGJP_JNNBLEIMNKD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IJHAHFIJLEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJHAHFIJLEK { static constexpr ::std::uintptr_t rva = 0x17755D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJHAHFIJLEK"; using Fn = Fn_IJHAHFIJLEK; };
    ::System::Void IJHAHFIJLEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKPMMGJP_IJHAHFIJLEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKPMMGJP_IJHAHFIJLEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDMGKLKENCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDMGKLKENCA { static constexpr ::std::uintptr_t rva = 0x17755F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDMGKLKENCA"; using Fn = Fn_IDMGKLKENCA; };
    ::System::Void IDMGKLKENCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKPMMGJP_IDMGKLKENCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKPMMGJP_IDMGKLKENCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOBILJIKCMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOBILJIKCMJ { static constexpr ::std::uintptr_t rva = 0x17755FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOBILJIKCMJ"; using Fn = Fn_KOBILJIKCMJ; };
    ::System::Void KOBILJIKCMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKPMMGJP_KOBILJIKCMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKPMMGJP_KOBILJIKCMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGPHMEFBPMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGPHMEFBPMO { static constexpr ::std::uintptr_t rva = 0x17756000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGPHMEFBPMO"; using Fn = Fn_EGPHMEFBPMO; };
    ::System::Void EGPHMEFBPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKPMMGJP_EGPHMEFBPMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKPMMGJP_EGPHMEFBPMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNJMKIGEKAF = ::System::Void (*)(void*, ::HGFAKPMMGJP__PhotoUpdateUseGraphType, const ::MethodInfo*);
    struct Hook_MNJMKIGEKAF { static constexpr ::std::uintptr_t rva = 0x17755DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNJMKIGEKAF"; using Fn = Fn_MNJMKIGEKAF; };
    ::System::Void MNJMKIGEKAF(::HGFAKPMMGJP__PhotoUpdateUseGraphType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKPMMGJP_MNJMKIGEKAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGFAKPMMGJP__PhotoUpdateUseGraphType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKPMMGJP_MNJMKIGEKAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNCNGNEIHGL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NNCNGNEIHGL { static constexpr ::std::uintptr_t rva = 0x177560B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNCNGNEIHGL"; using Fn = Fn_NNCNGNEIHGL; };
    ::System::Void NNCNGNEIHGL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKPMMGJP_NNCNGNEIHGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKPMMGJP_NNCNGNEIHGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOMMJGOJLLD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOMMJGOJLLD { static constexpr ::std::uintptr_t rva = 0x17756260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOMMJGOJLLD"; using Fn = Fn_IOMMJGOJLLD; };
    ::System::Void IOMMJGOJLLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGFAKPMMGJP_IOMMJGOJLLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGFAKPMMGJP_IOMMJGOJLLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGFAKPMMGJP) == 0x38, "HGFAKPMMGJP size mismatch");
static_assert(offsetof(HGFAKPMMGJP, ALJAPMHJBLA) == 0x10, "HGFAKPMMGJP.ALJAPMHJBLA offset mismatch");
static_assert(offsetof(HGFAKPMMGJP, MIIIMIKGKEP) == 0x18, "HGFAKPMMGJP.MIIIMIKGKEP offset mismatch");
static_assert(offsetof(HGFAKPMMGJP, BKKBPFMHDGF) == 0x20, "HGFAKPMMGJP.BKKBPFMHDGF offset mismatch");
static_assert(offsetof(HGFAKPMMGJP, IIEMJEPAGPE) == 0x28, "HGFAKPMMGJP.IIEMJEPAGPE offset mismatch");
static_assert(offsetof(HGFAKPMMGJP, GMEJICDOADK) == 0x30, "HGFAKPMMGJP.GMEJICDOADK offset mismatch");
static_assert(offsetof(HGFAKPMMGJP, HFMODAAECAN) == 0x31, "HGFAKPMMGJP.HFMODAAECAN offset mismatch");
UNITYSDK_DIAG_POP
