#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define NIIFIODPEFK_CTOR_OFFSET UNITYSDK_OFFSET(0xCC7B9A0)
#define NIIFIODPEFK_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCC7BA50)
#define NIIFIODPEFK_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xCC7BC00)
#define NIIFIODPEFK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC7BC60)
#define NIIFIODPEFK_DFAFJIPIKPK_OFFSET UNITYSDK_OFFSET(0xCC7BCF0)
#define NIIFIODPEFK_LEKEPOKAOEO_OFFSET UNITYSDK_OFFSET(0xCC7BE90)
#define NIIFIODPEFK_CKPGBHMIBLJ_OFFSET UNITYSDK_OFFSET(0xCC7BEE0)

namespace offsets {
struct NIIFIODPEFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80918u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOGIIBKKLIO = 0x10u;
    static constexpr ::std::size_t kField_ANCGCONMBHO = 0x18u;
    static constexpr ::std::size_t kField_HKIOKCODIGG = 0x20u;
    static constexpr ::std::size_t kField_BNKMLLCPJKL = 0x28u;
    static constexpr ::std::size_t kField_NNANELJFCOE = 0x30u;
    static constexpr ::std::size_t kField_FMCCFBFACDC = 0x31u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC7B9A0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCC7BA50u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xCC7BC00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC7BC60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DFAFJIPIKPK = 0xCC7BCF0u;
    static constexpr ::std::uintptr_t kRva_LEKEPOKAOEO = 0xCC7BE90u;
    static constexpr ::std::uintptr_t kRva_CKPGBHMIBLJ = 0xCC7BEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIIFIODPEFK_TypeDefinitionIndex = 80918u;
#pragma pack(push, 1)
class NIIFIODPEFK : public ::Il2CppObject {
public:
    using u_u_O = ::NIIFIODPEFK__u_u_O;
    ::Il2CppObject* AOGIIBKKLIO; // 0x10
    ::Il2CppObject* ANCGCONMBHO; // 0x18
    ::FJPPKJLNPAM* HKIOKCODIGG; // 0x20
    ::System::Threading::CancellationToken BNKMLLCPJKL; // 0x28
    ::System::Boolean NNANELJFCOE; // 0x30
    ::System::Boolean FMCCFBFACDC; // 0x31
    ::System::Boolean GFAMGLFOMGI; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC7B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIIFIODPEFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIIFIODPEFK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Boolean (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCC7BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Boolean NPAFMEBNFOB(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIIFIODPEFK_NPAFMEBNFOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIIFIODPEFK_NPAFMEBNFOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xCC7BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIIFIODPEFK_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIIFIODPEFK_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC7BC60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIIFIODPEFK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIIFIODPEFK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DFAFJIPIKPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFAFJIPIKPK { static constexpr ::std::uintptr_t rva = 0xCC7BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFAFJIPIKPK"; using Fn = Fn_DFAFJIPIKPK; };
    ::System::Void DFAFJIPIKPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIIFIODPEFK_DFAFJIPIKPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIIFIODPEFK_DFAFJIPIKPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEKEPOKAOEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEKEPOKAOEO { static constexpr ::std::uintptr_t rva = 0xCC7BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEKEPOKAOEO"; using Fn = Fn_LEKEPOKAOEO; };
    ::System::Void LEKEPOKAOEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIIFIODPEFK_LEKEPOKAOEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIIFIODPEFK_LEKEPOKAOEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKPGBHMIBLJ = ::System::Void (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_CKPGBHMIBLJ { static constexpr ::std::uintptr_t rva = 0xCC7BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKPGBHMIBLJ"; using Fn = Fn_CKPGBHMIBLJ; };
    static ::System::Void CKPGBHMIBLJ(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIIFIODPEFK_CKPGBHMIBLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIIFIODPEFK_CKPGBHMIBLJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIIFIODPEFK) == 0x38, "NIIFIODPEFK size mismatch");
static_assert(offsetof(NIIFIODPEFK, AOGIIBKKLIO) == 0x10, "NIIFIODPEFK.AOGIIBKKLIO offset mismatch");
static_assert(offsetof(NIIFIODPEFK, ANCGCONMBHO) == 0x18, "NIIFIODPEFK.ANCGCONMBHO offset mismatch");
static_assert(offsetof(NIIFIODPEFK, HKIOKCODIGG) == 0x20, "NIIFIODPEFK.HKIOKCODIGG offset mismatch");
static_assert(offsetof(NIIFIODPEFK, BNKMLLCPJKL) == 0x28, "NIIFIODPEFK.BNKMLLCPJKL offset mismatch");
static_assert(offsetof(NIIFIODPEFK, NNANELJFCOE) == 0x30, "NIIFIODPEFK.NNANELJFCOE offset mismatch");
static_assert(offsetof(NIIFIODPEFK, FMCCFBFACDC) == 0x31, "NIIFIODPEFK.FMCCFBFACDC offset mismatch");
static_assert(offsetof(NIIFIODPEFK, GFAMGLFOMGI) == 0x32, "NIIFIODPEFK.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
