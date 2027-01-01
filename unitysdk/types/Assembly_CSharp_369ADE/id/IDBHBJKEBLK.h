#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDBHBJKEBLK_CTOR_OFFSET UNITYSDK_OFFSET(0x1799D5A0)
#define IDBHBJKEBLK_OBHHNAKALGL_OFFSET UNITYSDK_OFFSET(0x1799D370)
#define IDBHBJKEBLK_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x1799D400)

namespace offsets {
struct IDBHBJKEBLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63962u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPHNABJHCFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1799D5A0u;
    static constexpr ::std::uintptr_t kRva_OBHHNAKALGL = 0x1799D370u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x1799D400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDBHBJKEBLK_TypeDefinitionIndex = 63962u;
#pragma pack(push, 1)
class IDBHBJKEBLK : public ::Il2CppObject {
public:
    using m_Iterate_d_u_1 = ::IDBHBJKEBLK__m_Iterate_d_u_1;
    ::Il2CppDictionary<::System::UInt32, ::JNBAPNPIADL*>* DPHNABJHCFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1799D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHBJKEBLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHBJKEBLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBHHNAKALGL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OBHHNAKALGL { static constexpr ::std::uintptr_t rva = 0x1799D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBHHNAKALGL"; using Fn = Fn_OBHHNAKALGL; };
    ::Il2CppObject* OBHHNAKALGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHBJKEBLK_OBHHNAKALGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHBJKEBLK_OBHHNAKALGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::JNBAPNPIADL* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x1799D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::JNBAPNPIADL* ACMKLFOMPFC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDBHBJKEBLK_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNBAPNPIADL* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDBHBJKEBLK_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDBHBJKEBLK) == 0x18, "IDBHBJKEBLK size mismatch");
static_assert(offsetof(IDBHBJKEBLK, DPHNABJHCFI) == 0x10, "IDBHBJKEBLK.DPHNABJHCFI offset mismatch");
UNITYSDK_DIAG_POP
