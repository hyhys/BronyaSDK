#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDKCPBOKCLA_CTOR_OFFSET UNITYSDK_OFFSET(0xC617710)
#define LDKCPBOKCLA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6177B0)
#define LDKCPBOKCLA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC617880)
#define LDKCPBOKCLA_CKLBHOCHKON_OFFSET UNITYSDK_OFFSET(0xC618280)
#define LDKCPBOKCLA_IJMNILCFHLN_OFFSET UNITYSDK_OFFSET(0xC618470)

namespace offsets {
struct LDKCPBOKCLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57999u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HLNGBHEHKKH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC617710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6177B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC617880u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_CKLBHOCHKON = 0xC618280u;
    static constexpr ::std::uintptr_t kRva_IJMNILCFHLN = 0xC618470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDKCPBOKCLA_TypeDefinitionIndex = 57999u;
#pragma pack(push, 1)
class LDKCPBOKCLA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* HLNGBHEHKKH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SummonPartner*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC617710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SummonPartner* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDKCPBOKCLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SummonPartner*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDKCPBOKCLA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6177B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDKCPBOKCLA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDKCPBOKCLA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC617880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDKCPBOKCLA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDKCPBOKCLA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CKLBHOCHKON = ::RPG::GameCore::GameEntity* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CKLBHOCHKON { static constexpr ::std::uintptr_t rva = 0xC618280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKLBHOCHKON"; using Fn = Fn_CKLBHOCHKON; };
    ::RPG::GameCore::GameEntity* CKLBHOCHKON(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDKCPBOKCLA_CKLBHOCHKON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDKCPBOKCLA_CKLBHOCHKON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJMNILCFHLN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IJMNILCFHLN { static constexpr ::std::uintptr_t rva = 0xC618470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJMNILCFHLN"; using Fn = Fn_IJMNILCFHLN; };
    ::System::Void IJMNILCFHLN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDKCPBOKCLA_IJMNILCFHLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDKCPBOKCLA_IJMNILCFHLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDKCPBOKCLA) == 0x30, "LDKCPBOKCLA size mismatch");
static_assert(offsetof(LDKCPBOKCLA, HLNGBHEHKKH) == 0x28, "LDKCPBOKCLA.HLNGBHEHKKH offset mismatch");
UNITYSDK_DIAG_POP
