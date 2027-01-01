#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define OGOFAMDCBOC_HLIACFBFDMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCF3F7A0)
#define OGOFAMDCBOC_HLIACFBFDMJ_KDILLDBCGFK_OFFSET UNITYSDK_OFFSET(0xCF3F8C0)
#define OGOFAMDCBOC_HLIACFBFDMJ_DDKJIMBJBMH_OFFSET UNITYSDK_OFFSET(0xCF3FE20)
#define OGOFAMDCBOC_HLIACFBFDMJ_LDLGJOOEOFM_OFFSET UNITYSDK_OFFSET(0xCF405C0)

namespace offsets {
struct OGOFAMDCBOC__HLIACFBFDMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80923u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNKMLLCPJKL = 0x10u;
    static constexpr ::std::size_t kField_MIEFAAFDECI = 0x18u;
    static constexpr ::std::size_t kField_HDAKHNOIENL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF3F7A0u;
    static constexpr ::std::uintptr_t kRva_KDILLDBCGFK = 0xCF3F8C0u;
    static constexpr ::std::uintptr_t kRva_DDKJIMBJBMH = 0xCF3FE20u;
    static constexpr ::std::uintptr_t kRva_LDLGJOOEOFM = 0xCF405C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGOFAMDCBOC__HLIACFBFDMJ_TypeDefinitionIndex = 80923u;
#pragma pack(push, 1)
class OGOFAMDCBOC__HLIACFBFDMJ : public ::Il2CppObject {
public:
    using u_u_O = ::OGOFAMDCBOC__HLIACFBFDMJ__u_u_O;
    using m_WaitAsync_d_u_1 = ::OGOFAMDCBOC__HLIACFBFDMJ__m_WaitAsync_d_u_1;
    ::System::Threading::CancellationToken BNKMLLCPJKL; // 0x10
    ::Il2CppObject* MIEFAAFDECI; // 0x18
    ::std::uint8_t HDAKHNOIENL[0x18]; // 0x20 (opaque: System.Threading.CancellationTokenRegistration)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF3F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_HLIACFBFDMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_HLIACFBFDMJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDILLDBCGFK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KDILLDBCGFK { static constexpr ::std::uintptr_t rva = 0xCF3F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDILLDBCGFK"; using Fn = Fn_KDILLDBCGFK; };
    ::Il2CppObject* KDILLDBCGFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_HLIACFBFDMJ_KDILLDBCGFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_HLIACFBFDMJ_KDILLDBCGFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDKJIMBJBMH = ::System::Boolean (*)(void*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook_DDKJIMBJBMH { static constexpr ::std::uintptr_t rva = 0xCF3FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDKJIMBJBMH"; using Fn = Fn_DDKJIMBJBMH; };
    ::System::Boolean DDKJIMBJBMH(::System::IDisposable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_HLIACFBFDMJ_DDKJIMBJBMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_HLIACFBFDMJ_DDKJIMBJBMH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDLGJOOEOFM = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LDLGJOOEOFM { static constexpr ::std::uintptr_t rva = 0xCF405C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDLGJOOEOFM"; using Fn = Fn_LDLGJOOEOFM; };
    static ::System::Void LDLGJOOEOFM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_HLIACFBFDMJ_LDLGJOOEOFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_HLIACFBFDMJ_LDLGJOOEOFM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGOFAMDCBOC__HLIACFBFDMJ) == 0x38, "OGOFAMDCBOC__HLIACFBFDMJ size mismatch");
static_assert(offsetof(OGOFAMDCBOC__HLIACFBFDMJ, BNKMLLCPJKL) == 0x10, "OGOFAMDCBOC__HLIACFBFDMJ.BNKMLLCPJKL offset mismatch");
static_assert(offsetof(OGOFAMDCBOC__HLIACFBFDMJ, MIEFAAFDECI) == 0x18, "OGOFAMDCBOC__HLIACFBFDMJ.MIEFAAFDECI offset mismatch");
static_assert(offsetof(OGOFAMDCBOC__HLIACFBFDMJ, HDAKHNOIENL) == 0x20, "OGOFAMDCBOC__HLIACFBFDMJ.HDAKHNOIENL offset mismatch");
UNITYSDK_DIAG_POP
