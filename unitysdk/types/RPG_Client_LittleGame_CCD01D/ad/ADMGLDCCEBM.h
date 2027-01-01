#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ADMGLDCCEBM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83D9F0)
#define ADMGLDCCEBM_ODBGPJMLIMI_OFFSET UNITYSDK_OFFSET(0x1E83D630)
#define ADMGLDCCEBM_LHIODOLCPFC_OFFSET UNITYSDK_OFFSET(0x1E83D690)
#define ADMGLDCCEBM_KCKGCBPHGBD_OFFSET UNITYSDK_OFFSET(0x1E83D7B0)
#define ADMGLDCCEBM_KCKGCBPHGBD_OFFSET_2 UNITYSDK_OFFSET(0x1E83D840)
#define ADMGLDCCEBM_CKCLHJNCCLE_OFFSET UNITYSDK_OFFSET(0x1E83D8D0)
#define ADMGLDCCEBM_CKCLHJNCCLE_OFFSET_2 UNITYSDK_OFFSET(0x1E83D960)

namespace offsets {
struct ADMGLDCCEBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44268u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BNPDODDCDEE = 0x570D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E83D9F0u;
    static constexpr ::std::uintptr_t kRva_ODBGPJMLIMI = 0x1E83D630u;
    static constexpr ::std::uintptr_t kRva_LHIODOLCPFC = 0x1E83D690u;
    static constexpr ::std::uintptr_t kRva_KCKGCBPHGBD = 0x1E83D7B0u;
    static constexpr ::std::uintptr_t kRva_KCKGCBPHGBD_2 = 0x1E83D840u;
    static constexpr ::std::uintptr_t kRva_CKCLHJNCCLE = 0x1E83D8D0u;
    static constexpr ::std::uintptr_t kRva_CKCLHJNCCLE_2 = 0x1E83D960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADMGLDCCEBM_TypeDefinitionIndex = 44268u;
#pragma pack(push, 1)
class ADMGLDCCEBM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_BNPDODDCDEE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ADMGLDCCEBM_TypeDefinitionIndex, 0x570D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E83D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADMGLDCCEBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADMGLDCCEBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODBGPJMLIMI = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_ODBGPJMLIMI { static constexpr ::std::uintptr_t rva = 0x1E83D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODBGPJMLIMI"; using Fn = Fn_ODBGPJMLIMI; };
    static ::Il2CppObject* ODBGPJMLIMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADMGLDCCEBM_ODBGPJMLIMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADMGLDCCEBM_ODBGPJMLIMI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LHIODOLCPFC = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_LHIODOLCPFC { static constexpr ::std::uintptr_t rva = 0x1E83D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHIODOLCPFC"; using Fn = Fn_LHIODOLCPFC; };
    static ::Il2CppObject* LHIODOLCPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADMGLDCCEBM_LHIODOLCPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADMGLDCCEBM_LHIODOLCPFC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KCKGCBPHGBD = ::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_KCKGCBPHGBD { static constexpr ::std::uintptr_t rva = 0x1E83D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKGCBPHGBD"; using Fn = Fn_KCKGCBPHGBD; };
    static ::Il2CppObject* KCKGCBPHGBD(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADMGLDCCEBM_KCKGCBPHGBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADMGLDCCEBM_KCKGCBPHGBD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KCKGCBPHGBD_2 = ::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_KCKGCBPHGBD_2 { static constexpr ::std::uintptr_t rva = 0x1E83D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKGCBPHGBD"; using Fn = Fn_KCKGCBPHGBD_2; };
    static ::Il2CppObject* KCKGCBPHGBD_2(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADMGLDCCEBM_KCKGCBPHGBD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADMGLDCCEBM_KCKGCBPHGBD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CKCLHJNCCLE = ::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CKCLHJNCCLE { static constexpr ::std::uintptr_t rva = 0x1E83D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKCLHJNCCLE"; using Fn = Fn_CKCLHJNCCLE; };
    static ::Il2CppObject* CKCLHJNCCLE(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADMGLDCCEBM_CKCLHJNCCLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADMGLDCCEBM_CKCLHJNCCLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CKCLHJNCCLE_2 = ::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CKCLHJNCCLE_2 { static constexpr ::std::uintptr_t rva = 0x1E83D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKCLHJNCCLE"; using Fn = Fn_CKCLHJNCCLE_2; };
    static ::Il2CppObject* CKCLHJNCCLE_2(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADMGLDCCEBM_CKCLHJNCCLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADMGLDCCEBM_CKCLHJNCCLE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADMGLDCCEBM) == 0x10, "ADMGLDCCEBM size mismatch");
UNITYSDK_DIAG_POP
