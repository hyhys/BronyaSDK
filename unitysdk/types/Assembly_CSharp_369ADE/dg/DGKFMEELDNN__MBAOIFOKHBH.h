#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGKFMEELDNN_MBAOIFOKHBH_CTOR_OFFSET UNITYSDK_OFFSET(0x10365AF0)
#define DGKFMEELDNN_MBAOIFOKHBH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x10365B10)
#define DGKFMEELDNN_MBAOIFOKHBH_GMEMGOAODFJ_OFFSET UNITYSDK_OFFSET(0x10366580)
#define DGKFMEELDNN_MBAOIFOKHBH_BOFKCJNCNCO_OFFSET UNITYSDK_OFFSET(0x10366AB0)

namespace offsets {
struct DGKFMEELDNN__MBAOIFOKHBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84212u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFKPGPDBMKH = 0x10u;
    static constexpr ::std::size_t kField_KHLEHDEPMGJ = 0x18u;
    static constexpr ::std::size_t kField_EIFAMFJPMCE = 0x20u;
    static constexpr ::std::size_t kField_PONKAEHCHGF = 0x28u;
    static constexpr ::std::size_t kField_MPHBMLDHCHI = 0x30u;
    static constexpr ::std::size_t kField_CKFIMAJPOOA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10365AF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x10365B10u;
    static constexpr ::std::uintptr_t kRva_GMEMGOAODFJ = 0x10366580u;
    static constexpr ::std::uintptr_t kRva_BOFKCJNCNCO = 0x10366AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGKFMEELDNN__MBAOIFOKHBH_TypeDefinitionIndex = 84212u;
#pragma pack(push, 1)
class DGKFMEELDNN__MBAOIFOKHBH : public ::Il2CppObject {
public:
    using u_u_c = ::DGKFMEELDNN__MBAOIFOKHBH__u_u_c;
    using u_u_c_u_DisplayClass8_0 = ::DGKFMEELDNN__MBAOIFOKHBH__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass9_0 = ::DGKFMEELDNN__MBAOIFOKHBH__u_u_c_u_DisplayClass9_0;
    ::NDCLBAKBEIP* AFKPGPDBMKH; // 0x10
    ::GGBEEJNPPOP* KHLEHDEPMGJ; // 0x18
    ::BAELLFLPIPF* EIFAMFJPMCE; // 0x20
    ::JOOHEPGEHNK* PONKAEHCHGF; // 0x28
    ::JBGMFIFOMMG* MPHBMLDHCHI; // 0x30
    ::CGEAHGGAADH* CKFIMAJPOOA; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GGBEEJNPPOP*, ::NDCLBAKBEIP*, ::JBGMFIFOMMG*, ::JOOHEPGEHNK*, ::BAELLFLPIPF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10365AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GGBEEJNPPOP* a1, ::NDCLBAKBEIP* a2, ::JBGMFIFOMMG* a3, ::JOOHEPGEHNK* a4, ::BAELLFLPIPF* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKFMEELDNN_MBAOIFOKHBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGBEEJNPPOP*, ::NDCLBAKBEIP*, ::JBGMFIFOMMG*, ::JOOHEPGEHNK*, ::BAELLFLPIPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKFMEELDNN_MBAOIFOKHBH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DGKFMEELDNN* (*)(void*, ::JNBEDKMHFMN*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x10365B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::DGKFMEELDNN* BPLPBPMEODA(::JNBEDKMHFMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKFMEELDNN_MBAOIFOKHBH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGKFMEELDNN* (*)(void*, ::JNBEDKMHFMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKFMEELDNN_MBAOIFOKHBH_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMEMGOAODFJ = ::Il2CppList<::EEFEDNHNOJO*>* (*)(void*, ::PJPPGJEDCOG*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GMEMGOAODFJ { static constexpr ::std::uintptr_t rva = 0x10366580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMEMGOAODFJ"; using Fn = Fn_GMEMGOAODFJ; };
    ::Il2CppList<::EEFEDNHNOJO*>* GMEMGOAODFJ(::PJPPGJEDCOG* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKFMEELDNN_MBAOIFOKHBH_GMEMGOAODFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EEFEDNHNOJO*>* (*)(void*, ::PJPPGJEDCOG*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKFMEELDNN_MBAOIFOKHBH_GMEMGOAODFJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BOFKCJNCNCO = ::Il2CppList<::EEFEDNHNOJO*>* (*)(void*, ::PJPPGJEDCOG*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BOFKCJNCNCO { static constexpr ::std::uintptr_t rva = 0x10366AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOFKCJNCNCO"; using Fn = Fn_BOFKCJNCNCO; };
    ::Il2CppList<::EEFEDNHNOJO*>* BOFKCJNCNCO(::PJPPGJEDCOG* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKFMEELDNN_MBAOIFOKHBH_BOFKCJNCNCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EEFEDNHNOJO*>* (*)(void*, ::PJPPGJEDCOG*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKFMEELDNN_MBAOIFOKHBH_BOFKCJNCNCO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGKFMEELDNN__MBAOIFOKHBH) == 0x40, "DGKFMEELDNN__MBAOIFOKHBH size mismatch");
static_assert(offsetof(DGKFMEELDNN__MBAOIFOKHBH, AFKPGPDBMKH) == 0x10, "DGKFMEELDNN__MBAOIFOKHBH.AFKPGPDBMKH offset mismatch");
static_assert(offsetof(DGKFMEELDNN__MBAOIFOKHBH, KHLEHDEPMGJ) == 0x18, "DGKFMEELDNN__MBAOIFOKHBH.KHLEHDEPMGJ offset mismatch");
static_assert(offsetof(DGKFMEELDNN__MBAOIFOKHBH, EIFAMFJPMCE) == 0x20, "DGKFMEELDNN__MBAOIFOKHBH.EIFAMFJPMCE offset mismatch");
static_assert(offsetof(DGKFMEELDNN__MBAOIFOKHBH, PONKAEHCHGF) == 0x28, "DGKFMEELDNN__MBAOIFOKHBH.PONKAEHCHGF offset mismatch");
static_assert(offsetof(DGKFMEELDNN__MBAOIFOKHBH, MPHBMLDHCHI) == 0x30, "DGKFMEELDNN__MBAOIFOKHBH.MPHBMLDHCHI offset mismatch");
static_assert(offsetof(DGKFMEELDNN__MBAOIFOKHBH, CKFIMAJPOOA) == 0x38, "DGKFMEELDNN__MBAOIFOKHBH.CKFIMAJPOOA offset mismatch");
UNITYSDK_DIAG_POP
