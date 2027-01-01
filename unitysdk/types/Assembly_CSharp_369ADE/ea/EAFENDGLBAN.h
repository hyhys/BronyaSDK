#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAFENDGLBAN_CTOR_OFFSET UNITYSDK_OFFSET(0x14B029E0)
#define EAFENDGLBAN_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14B029F0)
#define EAFENDGLBAN_CNMAPNPGANG_OFFSET UNITYSDK_OFFSET(0x14B02B10)
#define EAFENDGLBAN_IKPBGDCLDOH_OFFSET UNITYSDK_OFFSET(0x14B02A60)
#define EAFENDGLBAN_GCMIKOOCOGE_OFFSET UNITYSDK_OFFSET(0x14B02EA0)

namespace offsets {
struct EAFENDGLBAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81227u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B029E0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x14B029F0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_CNMAPNPGANG = 0x14B02B10u;
    static constexpr ::std::uintptr_t kRva_IKPBGDCLDOH = 0x14B02A60u;
    static constexpr ::std::uintptr_t kRva_GCMIKOOCOGE = 0x14B02EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAFENDGLBAN_TypeDefinitionIndex = 81227u;
#pragma pack(push, 1)
class EAFENDGLBAN : public ::Il2CppObject {
public:
    ::DDCDKHALPDP* PDENFEFCAGN; // 0x10
    ::LAECFLNNOFH* FKINCGODJEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAECFLNNOFH*, ::DDCDKHALPDP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B029E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAECFLNNOFH* a1, ::DDCDKHALPDP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFENDGLBAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAECFLNNOFH*, ::DDCDKHALPDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFENDGLBAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x14B029F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFENDGLBAN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFENDGLBAN_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CNMAPNPGANG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CNMAPNPGANG { static constexpr ::std::uintptr_t rva = 0x14B02B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNMAPNPGANG"; using Fn = Fn_CNMAPNPGANG; };
    ::System::Boolean CNMAPNPGANG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFENDGLBAN_CNMAPNPGANG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFENDGLBAN_CNMAPNPGANG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKPBGDCLDOH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IKPBGDCLDOH { static constexpr ::std::uintptr_t rva = 0x14B02A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKPBGDCLDOH"; using Fn = Fn_IKPBGDCLDOH; };
    ::System::Boolean IKPBGDCLDOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFENDGLBAN_IKPBGDCLDOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFENDGLBAN_IKPBGDCLDOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCMIKOOCOGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCMIKOOCOGE { static constexpr ::std::uintptr_t rva = 0x14B02EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCMIKOOCOGE"; using Fn = Fn_GCMIKOOCOGE; };
    ::System::Void GCMIKOOCOGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFENDGLBAN_GCMIKOOCOGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFENDGLBAN_GCMIKOOCOGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAFENDGLBAN) == 0x20, "EAFENDGLBAN size mismatch");
static_assert(offsetof(EAFENDGLBAN, PDENFEFCAGN) == 0x10, "EAFENDGLBAN.PDENFEFCAGN offset mismatch");
static_assert(offsetof(EAFENDGLBAN, FKINCGODJEP) == 0x18, "EAFENDGLBAN.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
