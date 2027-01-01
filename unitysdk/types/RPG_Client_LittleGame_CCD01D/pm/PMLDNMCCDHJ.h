#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMLDNMCCDHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA16B50)
#define PMLDNMCCDHJ_AFCLOHCHDNN_OFFSET UNITYSDK_OFFSET(0x1EA16790)
#define PMLDNMCCDHJ_MFJMABJFEMG_OFFSET UNITYSDK_OFFSET(0x1EA167F0)
#define PMLDNMCCDHJ_KCKGCBPHGBD_OFFSET UNITYSDK_OFFSET(0x1EA16910)
#define PMLDNMCCDHJ_KCKGCBPHGBD_OFFSET_2 UNITYSDK_OFFSET(0x1EA169A0)
#define PMLDNMCCDHJ_CKCLHJNCCLE_OFFSET UNITYSDK_OFFSET(0x1EA16A30)
#define PMLDNMCCDHJ_CKCLHJNCCLE_OFFSET_2 UNITYSDK_OFFSET(0x1EA16AC0)

namespace offsets {
struct PMLDNMCCDHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44276u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HCMDEJHOEFH = 0x337E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA16B50u;
    static constexpr ::std::uintptr_t kRva_AFCLOHCHDNN = 0x1EA16790u;
    static constexpr ::std::uintptr_t kRva_MFJMABJFEMG = 0x1EA167F0u;
    static constexpr ::std::uintptr_t kRva_KCKGCBPHGBD = 0x1EA16910u;
    static constexpr ::std::uintptr_t kRva_KCKGCBPHGBD_2 = 0x1EA169A0u;
    static constexpr ::std::uintptr_t kRva_CKCLHJNCCLE = 0x1EA16A30u;
    static constexpr ::std::uintptr_t kRva_CKCLHJNCCLE_2 = 0x1EA16AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMLDNMCCDHJ_TypeDefinitionIndex = 44276u;
#pragma pack(push, 1)
class PMLDNMCCDHJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_HCMDEJHOEFH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PMLDNMCCDHJ_TypeDefinitionIndex, 0x337E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA16B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMLDNMCCDHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMLDNMCCDHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFCLOHCHDNN = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_AFCLOHCHDNN { static constexpr ::std::uintptr_t rva = 0x1EA16790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFCLOHCHDNN"; using Fn = Fn_AFCLOHCHDNN; };
    static ::Il2CppObject* AFCLOHCHDNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMLDNMCCDHJ_AFCLOHCHDNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMLDNMCCDHJ_AFCLOHCHDNN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MFJMABJFEMG = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_MFJMABJFEMG { static constexpr ::std::uintptr_t rva = 0x1EA167F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFJMABJFEMG"; using Fn = Fn_MFJMABJFEMG; };
    static ::Il2CppObject* MFJMABJFEMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMLDNMCCDHJ_MFJMABJFEMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMLDNMCCDHJ_MFJMABJFEMG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KCKGCBPHGBD = ::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_KCKGCBPHGBD { static constexpr ::std::uintptr_t rva = 0x1EA16910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKGCBPHGBD"; using Fn = Fn_KCKGCBPHGBD; };
    static ::Il2CppObject* KCKGCBPHGBD(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMLDNMCCDHJ_KCKGCBPHGBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMLDNMCCDHJ_KCKGCBPHGBD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KCKGCBPHGBD_2 = ::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_KCKGCBPHGBD_2 { static constexpr ::std::uintptr_t rva = 0x1EA169A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKGCBPHGBD"; using Fn = Fn_KCKGCBPHGBD_2; };
    static ::Il2CppObject* KCKGCBPHGBD_2(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMLDNMCCDHJ_KCKGCBPHGBD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMLDNMCCDHJ_KCKGCBPHGBD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CKCLHJNCCLE = ::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CKCLHJNCCLE { static constexpr ::std::uintptr_t rva = 0x1EA16A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKCLHJNCCLE"; using Fn = Fn_CKCLHJNCCLE; };
    static ::Il2CppObject* CKCLHJNCCLE(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMLDNMCCDHJ_CKCLHJNCCLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMLDNMCCDHJ_CKCLHJNCCLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CKCLHJNCCLE_2 = ::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CKCLHJNCCLE_2 { static constexpr ::std::uintptr_t rva = 0x1EA16AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKCLHJNCCLE"; using Fn = Fn_CKCLHJNCCLE_2; };
    static ::Il2CppObject* CKCLHJNCCLE_2(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMLDNMCCDHJ_CKCLHJNCCLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMLDNMCCDHJ_CKCLHJNCCLE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMLDNMCCDHJ) == 0x10, "PMLDNMCCDHJ size mismatch");
UNITYSDK_DIAG_POP
