#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define HGEFMJNGHHO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E62A7D0)
#define HGEFMJNGHHO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1E62A7F0)
#define HGEFMJNGHHO_TICK_OFFSET UNITYSDK_OFFSET(0x1E62B290)
#define HGEFMJNGHHO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1E62B760)

namespace offsets {
struct HGEFMJNGHHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38581u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMMECHDFLKH = 0x28u;
    static constexpr ::std::size_t kField_HEJHGJIGEGK = 0x30u;
    static constexpr ::std::size_t kField_PIFFDBAOMDE = 0x38u;
    static constexpr ::std::size_t kField_KJEBJAJNNBP = 0x3Cu;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E62A7D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1E62A7F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1E62B290u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1E62B760u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGEFMJNGHHO_TypeDefinitionIndex = 38581u;
#pragma pack(push, 1)
class HGEFMJNGHHO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::IFBFJDCECML* JMMECHDFLKH; // 0x28
    ::AGENEONNBML* HEJHGJIGEGK; // 0x30
    ::System::UInt32 PIFFDBAOMDE; // 0x38
    ::RPG::MVector3 KJEBJAJNNBP; // 0x3C
    ::System::UInt32 PGMIOKKLHIE; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceTurn*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E62A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PAPOPANPGIJ* a1, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceTurn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEFMJNGHHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceTurn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEFMJNGHHO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1E62A7F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEFMJNGHHO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEFMJNGHHO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1E62B290u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEFMJNGHHO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEFMJNGHHO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1E62B760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEFMJNGHHO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEFMJNGHHO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGEFMJNGHHO) == 0x50, "HGEFMJNGHHO size mismatch");
static_assert(offsetof(HGEFMJNGHHO, JMMECHDFLKH) == 0x28, "HGEFMJNGHHO.JMMECHDFLKH offset mismatch");
static_assert(offsetof(HGEFMJNGHHO, HEJHGJIGEGK) == 0x30, "HGEFMJNGHHO.HEJHGJIGEGK offset mismatch");
static_assert(offsetof(HGEFMJNGHHO, PIFFDBAOMDE) == 0x38, "HGEFMJNGHHO.PIFFDBAOMDE offset mismatch");
static_assert(offsetof(HGEFMJNGHHO, KJEBJAJNNBP) == 0x3C, "HGEFMJNGHHO.KJEBJAJNNBP offset mismatch");
static_assert(offsetof(HGEFMJNGHHO, PGMIOKKLHIE) == 0x48, "HGEFMJNGHHO.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
