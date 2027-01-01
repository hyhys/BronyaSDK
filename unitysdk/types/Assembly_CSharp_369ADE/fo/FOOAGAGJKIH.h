#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOOAGAGJKIH_CTOR_OFFSET UNITYSDK_OFFSET(0x17329F70)
#define FOOAGAGJKIH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17329FD0)
#define FOOAGAGJKIH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1732A020)
#define FOOAGAGJKIH_ELGGMMHMOEE_OFFSET UNITYSDK_OFFSET(0x1732A0A0)

namespace offsets {
struct FOOAGAGJKIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72420u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_NPINECOCALC = 0x18u;
    static constexpr ::std::size_t kField_FFNBLDFFMCN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17329F70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17329FD0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1732A020u;
    static constexpr ::std::uintptr_t kRva_ELGGMMHMOEE = 0x1732A0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOOAGAGJKIH_TypeDefinitionIndex = 72420u;
#pragma pack(push, 1)
class FOOAGAGJKIH : public ::Il2CppObject {
public:
    ::RPG::Client::PedestrianMemberExternalConfig_Floating* IGHAHBNLIJA; // 0x10
    ::System::Single NPINECOCALC; // 0x18
    ::System::Int32 FFNBLDFFMCN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PedestrianMemberExternalConfig_Floating*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17329F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PedestrianMemberExternalConfig_Floating* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOAGAGJKIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PedestrianMemberExternalConfig_Floating*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOAGAGJKIH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17329FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOAGAGJKIH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOAGAGJKIH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1732A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOAGAGJKIH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOAGAGJKIH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELGGMMHMOEE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ELGGMMHMOEE { static constexpr ::std::uintptr_t rva = 0x1732A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELGGMMHMOEE"; using Fn = Fn_ELGGMMHMOEE; };
    ::System::Single ELGGMMHMOEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOAGAGJKIH_ELGGMMHMOEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOAGAGJKIH_ELGGMMHMOEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOOAGAGJKIH) == 0x20, "FOOAGAGJKIH size mismatch");
static_assert(offsetof(FOOAGAGJKIH, IGHAHBNLIJA) == 0x10, "FOOAGAGJKIH.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(FOOAGAGJKIH, NPINECOCALC) == 0x18, "FOOAGAGJKIH.NPINECOCALC offset mismatch");
static_assert(offsetof(FOOAGAGJKIH, FFNBLDFFMCN) == 0x1C, "FOOAGAGJKIH.FFNBLDFFMCN offset mismatch");
UNITYSDK_DIAG_POP
