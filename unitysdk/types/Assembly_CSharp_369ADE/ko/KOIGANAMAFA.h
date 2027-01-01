#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOIGANAMAFA_CTOR_OFFSET UNITYSDK_OFFSET(0xC500350)
#define KOIGANAMAFA_DKBOCOFMMGN_OFFSET UNITYSDK_OFFSET(0xC500370)
#define KOIGANAMAFA_BMENMEPDLLF_OFFSET UNITYSDK_OFFSET(0xC5003D0)
#define KOIGANAMAFA_ODINOMPCBCC_OFFSET UNITYSDK_OFFSET(0xC500430)
#define KOIGANAMAFA_ELCIEFMELFL_OFFSET UNITYSDK_OFFSET(0xC500490)
#define KOIGANAMAFA_PKCLFEIAKBJ_OFFSET UNITYSDK_OFFSET(0xC500500)

namespace offsets {
struct KOIGANAMAFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81658u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEJCNLBKIGN = 0x10u;
    static constexpr ::std::size_t kField_DLJMMFPMDFD = 0x18u;
    static constexpr ::std::size_t kField_FOGCFLHHDIE = 0x20u;
    static constexpr ::std::size_t kField_AJEEDOFEJAK = 0x28u;
    static constexpr ::std::size_t kField_EJDBBNAHNHA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC500350u;
    static constexpr ::std::uintptr_t kRva_DKBOCOFMMGN = 0xC500370u;
    static constexpr int kSlot_DKBOCOFMMGN = 4;
    static constexpr ::std::uintptr_t kRva_BMENMEPDLLF = 0xC5003D0u;
    static constexpr int kSlot_BMENMEPDLLF = 5;
    static constexpr ::std::uintptr_t kRva_ODINOMPCBCC = 0xC500430u;
    static constexpr int kSlot_ODINOMPCBCC = 6;
    static constexpr ::std::uintptr_t kRva_ELCIEFMELFL = 0xC500490u;
    static constexpr int kSlot_ELCIEFMELFL = 7;
    static constexpr ::std::uintptr_t kRva_PKCLFEIAKBJ = 0xC500500u;
    static constexpr int kSlot_PKCLFEIAKBJ = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOIGANAMAFA_TypeDefinitionIndex = 81658u;
#pragma pack(push, 1)
class KOIGANAMAFA : public ::Il2CppObject {
public:
    ::Il2CppObject* PEJCNLBKIGN; // 0x10
    ::Il2CppObject* DLJMMFPMDFD; // 0x18
    ::System::Action* FOGCFLHHDIE; // 0x20
    ::Il2CppObject* AJEEDOFEJAK; // 0x28
    ::System::Action* EJDBBNAHNHA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC500350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Action* a2, ::System::Action* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOIGANAMAFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOIGANAMAFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DKBOCOFMMGN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DKBOCOFMMGN { static constexpr ::std::uintptr_t rva = 0xC500370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DKBOCOFMMGN"; using Fn = Fn_DKBOCOFMMGN; };
    ::System::Boolean DKBOCOFMMGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOIGANAMAFA_DKBOCOFMMGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOIGANAMAFA_DKBOCOFMMGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DKBOCOFMMGN() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BMENMEPDLLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMENMEPDLLF { static constexpr ::std::uintptr_t rva = 0xC5003D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BMENMEPDLLF"; using Fn = Fn_BMENMEPDLLF; };
    ::System::Void BMENMEPDLLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOIGANAMAFA_BMENMEPDLLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOIGANAMAFA_BMENMEPDLLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BMENMEPDLLF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ODINOMPCBCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODINOMPCBCC { static constexpr ::std::uintptr_t rva = 0xC500430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ODINOMPCBCC"; using Fn = Fn_ODINOMPCBCC; };
    ::System::Void ODINOMPCBCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOIGANAMAFA_ODINOMPCBCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOIGANAMAFA_ODINOMPCBCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ODINOMPCBCC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ELCIEFMELFL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ELCIEFMELFL { static constexpr ::std::uintptr_t rva = 0xC500490u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ELCIEFMELFL"; using Fn = Fn_ELCIEFMELFL; };
    ::System::Void ELCIEFMELFL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOIGANAMAFA_ELCIEFMELFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOIGANAMAFA_ELCIEFMELFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ELCIEFMELFL(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PKCLFEIAKBJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PKCLFEIAKBJ { static constexpr ::std::uintptr_t rva = 0xC500500u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PKCLFEIAKBJ"; using Fn = Fn_PKCLFEIAKBJ; };
    ::Il2CppObject* PKCLFEIAKBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOIGANAMAFA_PKCLFEIAKBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOIGANAMAFA_PKCLFEIAKBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_PKCLFEIAKBJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOIGANAMAFA) == 0x38, "KOIGANAMAFA size mismatch");
static_assert(offsetof(KOIGANAMAFA, PEJCNLBKIGN) == 0x10, "KOIGANAMAFA.PEJCNLBKIGN offset mismatch");
static_assert(offsetof(KOIGANAMAFA, DLJMMFPMDFD) == 0x18, "KOIGANAMAFA.DLJMMFPMDFD offset mismatch");
static_assert(offsetof(KOIGANAMAFA, FOGCFLHHDIE) == 0x20, "KOIGANAMAFA.FOGCFLHHDIE offset mismatch");
static_assert(offsetof(KOIGANAMAFA, AJEEDOFEJAK) == 0x28, "KOIGANAMAFA.AJEEDOFEJAK offset mismatch");
static_assert(offsetof(KOIGANAMAFA, EJDBBNAHNHA) == 0x30, "KOIGANAMAFA.EJDBBNAHNHA offset mismatch");
UNITYSDK_DIAG_POP
