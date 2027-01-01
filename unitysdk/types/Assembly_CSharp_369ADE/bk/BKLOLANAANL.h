#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKLOLANAANL_CTOR_OFFSET UNITYSDK_OFFSET(0xCAC7620)
#define BKLOLANAANL_DBCBCHGOMHN_OFFSET UNITYSDK_OFFSET(0xC838270)
#define BKLOLANAANL_CCPNKOLHEMB_OFFSET UNITYSDK_OFFSET(0xC8382B0)
#define BKLOLANAANL_ADD_ONFILTERCHANGED_OFFSET UNITYSDK_OFFSET(0xC8382F0)
#define BKLOLANAANL_REMOVE_ONFILTERCHANGED_OFFSET UNITYSDK_OFFSET(0xC838350)
#define BKLOLANAANL_MAOIKJOFHGM_OFFSET UNITYSDK_OFFSET(0xC8383B0)
#define BKLOLANAANL_KKDNFAAEPHB_OFFSET UNITYSDK_OFFSET(0xC838430)
#define BKLOLANAANL_ONKHEGPAMNB_OFFSET UNITYSDK_OFFSET(0xC8384A0)
#define BKLOLANAANL_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCAC7210)
#define BKLOLANAANL_MIOFIFDAPDI_OFFSET UNITYSDK_OFFSET(0xCAC7330)

namespace offsets {
struct BKLOLANAANL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84216u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnFilterChanged = 0x10u;
    static constexpr ::std::size_t kField_NDEAFLKFPIG = 0x18u;
    static constexpr ::std::size_t kField_KMPGGJLPBHL = 0x20u;
    static constexpr ::std::size_t kField_GJEJCNFGBEH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAC7620u;
    static constexpr ::std::uintptr_t kRva_DBCBCHGOMHN = 0xC838270u;
    static constexpr int kSlot_DBCBCHGOMHN = 4;
    static constexpr ::std::uintptr_t kRva_CCPNKOLHEMB = 0xC8382B0u;
    static constexpr int kSlot_CCPNKOLHEMB = 5;
    static constexpr ::std::uintptr_t kRva_add_OnFilterChanged = 0xC8382F0u;
    static constexpr int kSlot_add_OnFilterChanged = 6;
    static constexpr ::std::uintptr_t kRva_remove_OnFilterChanged = 0xC838350u;
    static constexpr int kSlot_remove_OnFilterChanged = 7;
    static constexpr ::std::uintptr_t kRva_MAOIKJOFHGM = 0xC8383B0u;
    static constexpr int kSlot_MAOIKJOFHGM = 8;
    static constexpr ::std::uintptr_t kRva_KKDNFAAEPHB = 0xC838430u;
    static constexpr int kSlot_KKDNFAAEPHB = 9;
    static constexpr ::std::uintptr_t kRva_ONKHEGPAMNB = 0xC8384A0u;
    static constexpr int kSlot_ONKHEGPAMNB = 10;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCAC7210u;
    static constexpr int kSlot_PJPFIHFAHGO = 11;
    static constexpr ::std::uintptr_t kRva_MIOFIFDAPDI = 0xCAC7330u;
    static constexpr int kSlot_MIOFIFDAPDI = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKLOLANAANL_TypeDefinitionIndex = 84216u;
#pragma pack(push, 1)
class BKLOLANAANL : public ::Il2CppObject {
public:
    ::System::Action* OnFilterChanged; // 0x10
    ::Il2CppObject* NDEAFLKFPIG; // 0x18
    ::Il2CppObject* KMPGGJLPBHL; // 0x20
    ::std::uint8_t GJEJCNFGBEH[0x8]; // 0x28 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAC7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLOLANAANL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLOLANAANL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBCBCHGOMHN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DBCBCHGOMHN { static constexpr ::std::uintptr_t rva = 0xC838270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DBCBCHGOMHN"; using Fn = Fn_DBCBCHGOMHN; };
    ::Il2CppObject* DBCBCHGOMHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLOLANAANL_DBCBCHGOMHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLOLANAANL_DBCBCHGOMHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DBCBCHGOMHN() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CCPNKOLHEMB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CCPNKOLHEMB { static constexpr ::std::uintptr_t rva = 0xC8382B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CCPNKOLHEMB"; using Fn = Fn_CCPNKOLHEMB; };
    ::Il2CppObject* CCPNKOLHEMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLOLANAANL_CCPNKOLHEMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLOLANAANL_CCPNKOLHEMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CCPNKOLHEMB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_add_OnFilterChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnFilterChanged { static constexpr ::std::uintptr_t rva = 0xC8382F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "add_OnFilterChanged"; using Fn = Fn_add_OnFilterChanged; };
    ::System::Void add_OnFilterChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLOLANAANL_ADD_ONFILTERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLOLANAANL_ADD_ONFILTERCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnFilterChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_remove_OnFilterChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnFilterChanged { static constexpr ::std::uintptr_t rva = 0xC838350u; static constexpr int slot = 7; static constexpr ::std::string_view name = "remove_OnFilterChanged"; using Fn = Fn_remove_OnFilterChanged; };
    ::System::Void remove_OnFilterChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLOLANAANL_REMOVE_ONFILTERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLOLANAANL_REMOVE_ONFILTERCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnFilterChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MAOIKJOFHGM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MAOIKJOFHGM { static constexpr ::std::uintptr_t rva = 0xC8383B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MAOIKJOFHGM"; using Fn = Fn_MAOIKJOFHGM; };
    ::System::Void MAOIKJOFHGM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLOLANAANL_MAOIKJOFHGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLOLANAANL_MAOIKJOFHGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MAOIKJOFHGM(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KKDNFAAEPHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKDNFAAEPHB { static constexpr ::std::uintptr_t rva = 0xC838430u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KKDNFAAEPHB"; using Fn = Fn_KKDNFAAEPHB; };
    ::System::Void KKDNFAAEPHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLOLANAANL_KKDNFAAEPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLOLANAANL_KKDNFAAEPHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KKDNFAAEPHB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ONKHEGPAMNB = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ONKHEGPAMNB { static constexpr ::std::uintptr_t rva = 0xC8384A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ONKHEGPAMNB"; using Fn = Fn_ONKHEGPAMNB; };
    ::System::Void ONKHEGPAMNB(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLOLANAANL_ONKHEGPAMNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLOLANAANL_ONKHEGPAMNB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ONKHEGPAMNB(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCAC7210u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLOLANAANL_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLOLANAANL_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MIOFIFDAPDI = ::System::Boolean (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_MIOFIFDAPDI { static constexpr ::std::uintptr_t rva = 0xCAC7330u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MIOFIFDAPDI"; using Fn = Fn_MIOFIFDAPDI; };
    ::System::Boolean MIOFIFDAPDI(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLOLANAANL_MIOFIFDAPDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLOLANAANL_MIOFIFDAPDI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MIOFIFDAPDI(::CHGHIALKMFM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKLOLANAANL) == 0x30, "BKLOLANAANL size mismatch");
static_assert(offsetof(BKLOLANAANL, OnFilterChanged) == 0x10, "BKLOLANAANL.OnFilterChanged offset mismatch");
static_assert(offsetof(BKLOLANAANL, NDEAFLKFPIG) == 0x18, "BKLOLANAANL.NDEAFLKFPIG offset mismatch");
static_assert(offsetof(BKLOLANAANL, KMPGGJLPBHL) == 0x20, "BKLOLANAANL.KMPGGJLPBHL offset mismatch");
static_assert(offsetof(BKLOLANAANL, GJEJCNFGBEH) == 0x28, "BKLOLANAANL.GJEJCNFGBEH offset mismatch");
UNITYSDK_DIAG_POP
