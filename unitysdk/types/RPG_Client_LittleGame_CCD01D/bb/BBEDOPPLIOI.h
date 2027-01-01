#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBEDOPPLIOI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E87D820)
#define BBEDOPPLIOI_FKLBPPAEHKP_OFFSET UNITYSDK_OFFSET(0x1E87D460)
#define BBEDOPPLIOI_ECEPLAFOEPH_OFFSET UNITYSDK_OFFSET(0x1E87D4C0)
#define BBEDOPPLIOI_KCKGCBPHGBD_OFFSET UNITYSDK_OFFSET(0x1E87D5E0)
#define BBEDOPPLIOI_KCKGCBPHGBD_OFFSET_2 UNITYSDK_OFFSET(0x1E87D670)
#define BBEDOPPLIOI_CKCLHJNCCLE_OFFSET UNITYSDK_OFFSET(0x1E87D700)
#define BBEDOPPLIOI_CKCLHJNCCLE_OFFSET_2 UNITYSDK_OFFSET(0x1E87D790)

namespace offsets {
struct BBEDOPPLIOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44272u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HDGBJGJDLKL = 0x5A500u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E87D820u;
    static constexpr ::std::uintptr_t kRva_FKLBPPAEHKP = 0x1E87D460u;
    static constexpr ::std::uintptr_t kRva_ECEPLAFOEPH = 0x1E87D4C0u;
    static constexpr ::std::uintptr_t kRva_KCKGCBPHGBD = 0x1E87D5E0u;
    static constexpr ::std::uintptr_t kRva_KCKGCBPHGBD_2 = 0x1E87D670u;
    static constexpr ::std::uintptr_t kRva_CKCLHJNCCLE = 0x1E87D700u;
    static constexpr ::std::uintptr_t kRva_CKCLHJNCCLE_2 = 0x1E87D790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBEDOPPLIOI_TypeDefinitionIndex = 44272u;
#pragma pack(push, 1)
class BBEDOPPLIOI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_HDGBJGJDLKL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BBEDOPPLIOI_TypeDefinitionIndex, 0x5A500u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E87D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBEDOPPLIOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBEDOPPLIOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKLBPPAEHKP = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FKLBPPAEHKP { static constexpr ::std::uintptr_t rva = 0x1E87D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKLBPPAEHKP"; using Fn = Fn_FKLBPPAEHKP; };
    static ::Il2CppObject* FKLBPPAEHKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBEDOPPLIOI_FKLBPPAEHKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBEDOPPLIOI_FKLBPPAEHKP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ECEPLAFOEPH = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_ECEPLAFOEPH { static constexpr ::std::uintptr_t rva = 0x1E87D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECEPLAFOEPH"; using Fn = Fn_ECEPLAFOEPH; };
    static ::Il2CppObject* ECEPLAFOEPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBEDOPPLIOI_ECEPLAFOEPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBEDOPPLIOI_ECEPLAFOEPH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KCKGCBPHGBD = ::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_KCKGCBPHGBD { static constexpr ::std::uintptr_t rva = 0x1E87D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKGCBPHGBD"; using Fn = Fn_KCKGCBPHGBD; };
    static ::Il2CppObject* KCKGCBPHGBD(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBEDOPPLIOI_KCKGCBPHGBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBEDOPPLIOI_KCKGCBPHGBD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KCKGCBPHGBD_2 = ::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_KCKGCBPHGBD_2 { static constexpr ::std::uintptr_t rva = 0x1E87D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKGCBPHGBD"; using Fn = Fn_KCKGCBPHGBD_2; };
    static ::Il2CppObject* KCKGCBPHGBD_2(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBEDOPPLIOI_KCKGCBPHGBD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBEDOPPLIOI_KCKGCBPHGBD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CKCLHJNCCLE = ::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CKCLHJNCCLE { static constexpr ::std::uintptr_t rva = 0x1E87D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKCLHJNCCLE"; using Fn = Fn_CKCLHJNCCLE; };
    static ::Il2CppObject* CKCLHJNCCLE(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBEDOPPLIOI_CKCLHJNCCLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBEDOPPLIOI_CKCLHJNCCLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CKCLHJNCCLE_2 = ::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CKCLHJNCCLE_2 { static constexpr ::std::uintptr_t rva = 0x1E87D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKCLHJNCCLE"; using Fn = Fn_CKCLHJNCCLE_2; };
    static ::Il2CppObject* CKCLHJNCCLE_2(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBEDOPPLIOI_CKCLHJNCCLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBEDOPPLIOI_CKCLHJNCCLE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBEDOPPLIOI) == 0x10, "BBEDOPPLIOI size mismatch");
UNITYSDK_DIAG_POP
