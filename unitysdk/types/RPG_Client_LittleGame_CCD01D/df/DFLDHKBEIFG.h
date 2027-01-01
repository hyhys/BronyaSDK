#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFLDHKBEIFG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5BEF0)
#define DFLDHKBEIFG_DKNLMAFCDAI_OFFSET UNITYSDK_OFFSET(0x1EA4B5B0)
#define DFLDHKBEIFG_JAJOIHKNBGB_OFFSET UNITYSDK_OFFSET(0x1EA5BB90)
#define DFLDHKBEIFG_KCKGCBPHGBD_OFFSET UNITYSDK_OFFSET(0x1EA5BCB0)
#define DFLDHKBEIFG_KCKGCBPHGBD_OFFSET_2 UNITYSDK_OFFSET(0x1EA5BD40)
#define DFLDHKBEIFG_CKCLHJNCCLE_OFFSET UNITYSDK_OFFSET(0x1EA5BDD0)
#define DFLDHKBEIFG_CKCLHJNCCLE_OFFSET_2 UNITYSDK_OFFSET(0x1EA5BE60)

namespace offsets {
struct DFLDHKBEIFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44264u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BALEPMNEINH = 0x611F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5BEF0u;
    static constexpr ::std::uintptr_t kRva_DKNLMAFCDAI = 0x1EA4B5B0u;
    static constexpr ::std::uintptr_t kRva_JAJOIHKNBGB = 0x1EA5BB90u;
    static constexpr ::std::uintptr_t kRva_KCKGCBPHGBD = 0x1EA5BCB0u;
    static constexpr ::std::uintptr_t kRva_KCKGCBPHGBD_2 = 0x1EA5BD40u;
    static constexpr ::std::uintptr_t kRva_CKCLHJNCCLE = 0x1EA5BDD0u;
    static constexpr ::std::uintptr_t kRva_CKCLHJNCCLE_2 = 0x1EA5BE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFLDHKBEIFG_TypeDefinitionIndex = 44264u;
#pragma pack(push, 1)
class DFLDHKBEIFG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_BALEPMNEINH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DFLDHKBEIFG_TypeDefinitionIndex, 0x611F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFLDHKBEIFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFLDHKBEIFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKNLMAFCDAI = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_DKNLMAFCDAI { static constexpr ::std::uintptr_t rva = 0x1EA4B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKNLMAFCDAI"; using Fn = Fn_DKNLMAFCDAI; };
    static ::Il2CppObject* DKNLMAFCDAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFLDHKBEIFG_DKNLMAFCDAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFLDHKBEIFG_DKNLMAFCDAI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JAJOIHKNBGB = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JAJOIHKNBGB { static constexpr ::std::uintptr_t rva = 0x1EA5BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAJOIHKNBGB"; using Fn = Fn_JAJOIHKNBGB; };
    static ::Il2CppObject* JAJOIHKNBGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFLDHKBEIFG_JAJOIHKNBGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFLDHKBEIFG_JAJOIHKNBGB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KCKGCBPHGBD = ::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_KCKGCBPHGBD { static constexpr ::std::uintptr_t rva = 0x1EA5BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKGCBPHGBD"; using Fn = Fn_KCKGCBPHGBD; };
    static ::Il2CppObject* KCKGCBPHGBD(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFLDHKBEIFG_KCKGCBPHGBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFLDHKBEIFG_KCKGCBPHGBD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KCKGCBPHGBD_2 = ::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_KCKGCBPHGBD_2 { static constexpr ::std::uintptr_t rva = 0x1EA5BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKGCBPHGBD"; using Fn = Fn_KCKGCBPHGBD_2; };
    static ::Il2CppObject* KCKGCBPHGBD_2(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFLDHKBEIFG_KCKGCBPHGBD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFLDHKBEIFG_KCKGCBPHGBD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CKCLHJNCCLE = ::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CKCLHJNCCLE { static constexpr ::std::uintptr_t rva = 0x1EA5BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKCLHJNCCLE"; using Fn = Fn_CKCLHJNCCLE; };
    static ::Il2CppObject* CKCLHJNCCLE(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFLDHKBEIFG_CKCLHJNCCLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFLDHKBEIFG_CKCLHJNCCLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CKCLHJNCCLE_2 = ::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CKCLHJNCCLE_2 { static constexpr ::std::uintptr_t rva = 0x1EA5BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKCLHJNCCLE"; using Fn = Fn_CKCLHJNCCLE_2; };
    static ::Il2CppObject* CKCLHJNCCLE_2(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFLDHKBEIFG_CKCLHJNCCLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFLDHKBEIFG_CKCLHJNCCLE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFLDHKBEIFG) == 0x10, "DFLDHKBEIFG size mismatch");
UNITYSDK_DIAG_POP
