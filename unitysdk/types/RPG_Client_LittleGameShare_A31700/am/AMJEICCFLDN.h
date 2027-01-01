#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMJEICCFLDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5587E0)
#define AMJEICCFLDN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1E558800)
#define AMJEICCFLDN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1E558B60)
#define AMJEICCFLDN_APDHDDNHIGB_OFFSET UNITYSDK_OFFSET(0x1E558900)

namespace offsets {
struct AMJEICCFLDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38577u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEJHGJIGEGK = 0x28u;
    static constexpr ::std::size_t kField_NOEPNKMBLPJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5587E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1E558800u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1E558B60u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_APDHDDNHIGB = 0x1E558900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMJEICCFLDN_TypeDefinitionIndex = 38577u;
#pragma pack(push, 1)
class AMJEICCFLDN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::AGENEONNBML* HEJHGJIGEGK; // 0x28
    ::IFBFJDCECML* NOEPNKMBLPJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_Main_CakeRacePlayMessage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5587E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PAPOPANPGIJ* a1, ::RPG::Client::LittleGameShare::ST_Main_CakeRacePlayMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJEICCFLDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_Main_CakeRacePlayMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJEICCFLDN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1E558800u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJEICCFLDN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJEICCFLDN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1E558B60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJEICCFLDN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJEICCFLDN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_APDHDDNHIGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APDHDDNHIGB { static constexpr ::std::uintptr_t rva = 0x1E558900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APDHDDNHIGB"; using Fn = Fn_APDHDDNHIGB; };
    ::System::Void APDHDDNHIGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJEICCFLDN_APDHDDNHIGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJEICCFLDN_APDHDDNHIGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMJEICCFLDN) == 0x38, "AMJEICCFLDN size mismatch");
static_assert(offsetof(AMJEICCFLDN, HEJHGJIGEGK) == 0x28, "AMJEICCFLDN.HEJHGJIGEGK offset mismatch");
static_assert(offsetof(AMJEICCFLDN, NOEPNKMBLPJ) == 0x30, "AMJEICCFLDN.NOEPNKMBLPJ offset mismatch");
UNITYSDK_DIAG_POP
