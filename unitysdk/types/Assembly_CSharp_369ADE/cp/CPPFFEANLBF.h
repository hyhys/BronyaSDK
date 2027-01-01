#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPPFFEANLBF_CTOR_OFFSET UNITYSDK_OFFSET(0xF30F0F0)
#define CPPFFEANLBF_OJLHDPFOIGM_OFFSET UNITYSDK_OFFSET(0xF30F100)
#define CPPFFEANLBF_BGKIDIPIFPK_OFFSET UNITYSDK_OFFSET(0xF30F170)
#define CPPFFEANLBF_JCPKEPKJPOO_OFFSET UNITYSDK_OFFSET(0xF30F1D0)
#define CPPFFEANLBF_PCOKFGHFJJF_OFFSET UNITYSDK_OFFSET(0xF30F230)
#define CPPFFEANLBF_CDOGELEOBCG_OFFSET UNITYSDK_OFFSET(0xF30F2D0)
#define CPPFFEANLBF_OPKAPJECDME_OFFSET UNITYSDK_OFFSET(0xF30F350)
#define CPPFFEANLBF_AONKFCKEMCA_OFFSET UNITYSDK_OFFSET(0xF30F3D0)

namespace offsets {
struct CPPFFEANLBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65409u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMGKPMHOLAB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF30F0F0u;
    static constexpr ::std::uintptr_t kRva_OJLHDPFOIGM = 0xF30F100u;
    static constexpr int kSlot_OJLHDPFOIGM = 4;
    static constexpr ::std::uintptr_t kRva_BGKIDIPIFPK = 0xF30F170u;
    static constexpr ::std::uintptr_t kRva_JCPKEPKJPOO = 0xF30F1D0u;
    static constexpr ::std::uintptr_t kRva_PCOKFGHFJJF = 0xF30F230u;
    static constexpr ::std::uintptr_t kRva_CDOGELEOBCG = 0xF30F2D0u;
    static constexpr int kSlot_CDOGELEOBCG = 5;
    static constexpr ::std::uintptr_t kRva_OPKAPJECDME = 0xF30F350u;
    static constexpr int kSlot_OPKAPJECDME = 6;
    static constexpr ::std::uintptr_t kRva_AONKFCKEMCA = 0xF30F3D0u;
    static constexpr int kSlot_AONKFCKEMCA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPPFFEANLBF_TypeDefinitionIndex = 65409u;
#pragma pack(push, 1)
class CPPFFEANLBF : public ::Il2CppObject {
public:
    ::DIPLMFJJDJN* LMGKPMHOLAB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DIPLMFJJDJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF30F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DIPLMFJJDJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPPFFEANLBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIPLMFJJDJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPPFFEANLBF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJLHDPFOIGM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OJLHDPFOIGM { static constexpr ::std::uintptr_t rva = 0xF30F100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OJLHDPFOIGM"; using Fn = Fn_OJLHDPFOIGM; };
    ::Il2CppObject* OJLHDPFOIGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPPFFEANLBF_OJLHDPFOIGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPPFFEANLBF_OJLHDPFOIGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OJLHDPFOIGM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BGKIDIPIFPK = ::System::Boolean (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_BGKIDIPIFPK { static constexpr ::std::uintptr_t rva = 0xF30F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGKIDIPIFPK"; using Fn = Fn_BGKIDIPIFPK; };
    ::System::Boolean BGKIDIPIFPK(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPPFFEANLBF_BGKIDIPIFPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPPFFEANLBF_BGKIDIPIFPK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCPKEPKJPOO = ::System::Boolean (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_JCPKEPKJPOO { static constexpr ::std::uintptr_t rva = 0xF30F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCPKEPKJPOO"; using Fn = Fn_JCPKEPKJPOO; };
    ::System::Boolean JCPKEPKJPOO(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPPFFEANLBF_JCPKEPKJPOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPPFFEANLBF_JCPKEPKJPOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCOKFGHFJJF = ::System::Void (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_PCOKFGHFJJF { static constexpr ::std::uintptr_t rva = 0xF30F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCOKFGHFJJF"; using Fn = Fn_PCOKFGHFJJF; };
    ::System::Void PCOKFGHFJJF(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPPFFEANLBF_PCOKFGHFJJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPPFFEANLBF_PCOKFGHFJJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDOGELEOBCG = ::System::Boolean (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_CDOGELEOBCG { static constexpr ::std::uintptr_t rva = 0xF30F2D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CDOGELEOBCG"; using Fn = Fn_CDOGELEOBCG; };
    ::System::Boolean CDOGELEOBCG(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPPFFEANLBF_CDOGELEOBCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPPFFEANLBF_CDOGELEOBCG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CDOGELEOBCG(::IJIMDIILCBF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OPKAPJECDME = ::System::Boolean (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_OPKAPJECDME { static constexpr ::std::uintptr_t rva = 0xF30F350u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OPKAPJECDME"; using Fn = Fn_OPKAPJECDME; };
    ::System::Boolean OPKAPJECDME(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPPFFEANLBF_OPKAPJECDME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPPFFEANLBF_OPKAPJECDME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OPKAPJECDME(::IJIMDIILCBF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AONKFCKEMCA = ::System::Void (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_AONKFCKEMCA { static constexpr ::std::uintptr_t rva = 0xF30F3D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AONKFCKEMCA"; using Fn = Fn_AONKFCKEMCA; };
    ::System::Void AONKFCKEMCA(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPPFFEANLBF_AONKFCKEMCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPPFFEANLBF_AONKFCKEMCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AONKFCKEMCA(::IJIMDIILCBF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPPFFEANLBF) == 0x18, "CPPFFEANLBF size mismatch");
static_assert(offsetof(CPPFFEANLBF, LMGKPMHOLAB) == 0x10, "CPPFFEANLBF.LMGKPMHOLAB offset mismatch");
UNITYSDK_DIAG_POP
