#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OGEBDDFKPNC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E493E40)
#define OGEBDDFKPNC_AAOOIGKJNNI_OFFSET UNITYSDK_OFFSET(0x1E493E30)
#define OGEBDDFKPNC_GCDOMBALANG_OFFSET UNITYSDK_OFFSET(0x1E493F70)
#define OGEBDDFKPNC_FGDKCJPMBEG_OFFSET UNITYSDK_OFFSET(0x1E493FE0)

namespace offsets {
struct OGEBDDFKPNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43126u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFMILOFFMAC = 0x10u;
    static constexpr ::std::size_t kField_AKBFAFMNKDG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E493E40u;
    static constexpr ::std::uintptr_t kRva_AAOOIGKJNNI = 0x1E493E30u;
    static constexpr ::std::uintptr_t kRva_GCDOMBALANG = 0x1E493F70u;
    static constexpr int kSlot_GCDOMBALANG = 5;
    static constexpr ::std::uintptr_t kRva_FGDKCJPMBEG = 0x1E493FE0u;
    static constexpr int kSlot_FGDKCJPMBEG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGEBDDFKPNC_TypeDefinitionIndex = 43126u;
#pragma pack(push, 1)
class OGEBDDFKPNC : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* MFMILOFFMAC; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::Int32>* AKBFAFMNKDG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E493E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGEBDDFKPNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGEBDDFKPNC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAOOIGKJNNI = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AAOOIGKJNNI { static constexpr ::std::uintptr_t rva = 0x1E493E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAOOIGKJNNI"; using Fn = Fn_AAOOIGKJNNI; };
    ::Il2CppArray<::System::String*>* AAOOIGKJNNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGEBDDFKPNC_AAOOIGKJNNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGEBDDFKPNC_AAOOIGKJNNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCDOMBALANG = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GCDOMBALANG { static constexpr ::std::uintptr_t rva = 0x1E493F70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GCDOMBALANG"; using Fn = Fn_GCDOMBALANG; };
    ::System::String* GCDOMBALANG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGEBDDFKPNC_GCDOMBALANG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGEBDDFKPNC_GCDOMBALANG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GCDOMBALANG(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FGDKCJPMBEG = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FGDKCJPMBEG { static constexpr ::std::uintptr_t rva = 0x1E493FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FGDKCJPMBEG"; using Fn = Fn_FGDKCJPMBEG; };
    ::System::Int32 FGDKCJPMBEG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGEBDDFKPNC_FGDKCJPMBEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGEBDDFKPNC_FGDKCJPMBEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_FGDKCJPMBEG(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGEBDDFKPNC) == 0x20, "OGEBDDFKPNC size mismatch");
static_assert(offsetof(OGEBDDFKPNC, MFMILOFFMAC) == 0x10, "OGEBDDFKPNC.MFMILOFFMAC offset mismatch");
static_assert(offsetof(OGEBDDFKPNC, AKBFAFMNKDG) == 0x18, "OGEBDDFKPNC.AKBFAFMNKDG offset mismatch");
UNITYSDK_DIAG_POP
