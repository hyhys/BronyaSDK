#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOPGLPPMOMI_CTOR_OFFSET UNITYSDK_OFFSET(0x175EA070)
#define GOPGLPPMOMI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x175EA0F0)
#define GOPGLPPMOMI_JDJDCFLAKGP_OFFSET UNITYSDK_OFFSET(0x175EA260)

namespace offsets {
struct GOPGLPPMOMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70260u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBADMNICGMM = 0x10u;
    static constexpr ::std::size_t kField_NBJGPJHKEFC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175EA070u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x175EA0F0u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
    static constexpr ::std::uintptr_t kRva_JDJDCFLAKGP = 0x175EA260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOPGLPPMOMI_TypeDefinitionIndex = 70260u;
#pragma pack(push, 1)
class GOPGLPPMOMI : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::PKHKEEKIODC__KGNNNFDIBDD, ::KNNDMDMHDHO*>* EBADMNICGMM; // 0x10
    ::MKJBLEPELNC* NBJGPJHKEFC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MKJBLEPELNC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175EA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MKJBLEPELNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOPGLPPMOMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MKJBLEPELNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOPGLPPMOMI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DILNLDDKOCN* (*)(void*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x175EA0F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::DILNLDDKOCN* BPLPBPMEODA(::NHHMEPILLHL a1, ::PKHKEEKIODC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOPGLPPMOMI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILNLDDKOCN* (*)(void*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOPGLPPMOMI_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::DILNLDDKOCN* CallVirtual_BPLPBPMEODA(::NHHMEPILLHL a1, ::PKHKEEKIODC* a2) {
        return ::unitysdk::invoke_virtual<::DILNLDDKOCN*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_JDJDCFLAKGP = ::System::Void (*)(void*, ::PKHKEEKIODC__KGNNNFDIBDD, ::KNNDMDMHDHO*, const ::MethodInfo*);
    struct Hook_JDJDCFLAKGP { static constexpr ::std::uintptr_t rva = 0x175EA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDJDCFLAKGP"; using Fn = Fn_JDJDCFLAKGP; };
    ::System::Void JDJDCFLAKGP(::PKHKEEKIODC__KGNNNFDIBDD a1, ::KNNDMDMHDHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOPGLPPMOMI_JDJDCFLAKGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKHKEEKIODC__KGNNNFDIBDD, ::KNNDMDMHDHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOPGLPPMOMI_JDJDCFLAKGP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOPGLPPMOMI) == 0x20, "GOPGLPPMOMI size mismatch");
static_assert(offsetof(GOPGLPPMOMI, EBADMNICGMM) == 0x10, "GOPGLPPMOMI.EBADMNICGMM offset mismatch");
static_assert(offsetof(GOPGLPPMOMI, NBJGPJHKEFC) == 0x18, "GOPGLPPMOMI.NBJGPJHKEFC offset mismatch");
UNITYSDK_DIAG_POP
