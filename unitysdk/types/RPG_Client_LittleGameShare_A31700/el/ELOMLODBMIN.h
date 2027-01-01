#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELOMLODBMIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5B3CF0)
#define ELOMLODBMIN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1E5C79C0)
#define ELOMLODBMIN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1E5C80A0)
#define ELOMLODBMIN_BINILHAIHDJ_OFFSET UNITYSDK_OFFSET(0x1E5C7AC0)

namespace offsets {
struct ELOMLODBMIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38582u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOEPNKMBLPJ = 0x28u;
    static constexpr ::std::size_t kField_HEJHGJIGEGK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5B3CF0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1E5C79C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1E5C80A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_BINILHAIHDJ = 0x1E5C7AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELOMLODBMIN_TypeDefinitionIndex = 38582u;
#pragma pack(push, 1)
class ELOMLODBMIN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::IFBFJDCECML* NOEPNKMBLPJ; // 0x28
    ::AGENEONNBML* HEJHGJIGEGK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseFoodItemDecision*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5B3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PAPOPANPGIJ* a1, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseFoodItemDecision* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELOMLODBMIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseFoodItemDecision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELOMLODBMIN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1E5C79C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELOMLODBMIN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELOMLODBMIN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1E5C80A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELOMLODBMIN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELOMLODBMIN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BINILHAIHDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BINILHAIHDJ { static constexpr ::std::uintptr_t rva = 0x1E5C7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BINILHAIHDJ"; using Fn = Fn_BINILHAIHDJ; };
    ::System::Void BINILHAIHDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELOMLODBMIN_BINILHAIHDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELOMLODBMIN_BINILHAIHDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELOMLODBMIN) == 0x38, "ELOMLODBMIN size mismatch");
static_assert(offsetof(ELOMLODBMIN, NOEPNKMBLPJ) == 0x28, "ELOMLODBMIN.NOEPNKMBLPJ offset mismatch");
static_assert(offsetof(ELOMLODBMIN, HEJHGJIGEGK) == 0x30, "ELOMLODBMIN.HEJHGJIGEGK offset mismatch");
UNITYSDK_DIAG_POP
