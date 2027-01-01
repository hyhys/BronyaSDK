#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOKFJHDHJJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x13E9DCE0)
#define DOKFJHDHJJJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x13E9FA00)
#define DOKFJHDHJJJ_DFIBIJFAFFF_OFFSET UNITYSDK_OFFSET(0x13E9DF40)
#define DOKFJHDHJJJ_IMIKJMCGGML_OFFSET UNITYSDK_OFFSET(0x13E9DF80)
#define DOKFJHDHJJJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x13E9DFD0)
#define DOKFJHDHJJJ_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x13E9E150)
#define DOKFJHDHJJJ_CPNCFEKBOPA_OFFSET UNITYSDK_OFFSET(0x13E9EE80)
#define DOKFJHDHJJJ_PFCOIEGLIMO_OFFSET UNITYSDK_OFFSET(0x13E9F370)
#define DOKFJHDHJJJ_ADBLEDELEFG_OFFSET UNITYSDK_OFFSET(0x13E9F430)
#define DOKFJHDHJJJ_AIIOODOIMHP_OFFSET UNITYSDK_OFFSET(0x13E9F4B0)
#define DOKFJHDHJJJ_MDCDKNPHBIB_OFFSET UNITYSDK_OFFSET(0x13E9F540)
#define DOKFJHDHJJJ_DINGNCMLCPD_OFFSET UNITYSDK_OFFSET(0x13E9EC50)
#define DOKFJHDHJJJ_GODDIDAKKBI_OFFSET UNITYSDK_OFFSET(0x13E9E030)
#define DOKFJHDHJJJ_BFCIACOOMPH_OFFSET UNITYSDK_OFFSET(0x13E9E970)

namespace offsets {
struct DOKFJHDHJJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75854u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NELHFBDKJFJ = 0x10u;
    static constexpr ::std::size_t kField_NHJIMBADBEN = 0x18u;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x20u;
    static constexpr ::std::size_t kField_MJCCOGIFANB = 0x28u;
    static constexpr ::std::size_t kField_FEKNFHANPFB = 0x30u;
    static constexpr ::std::size_t kField_OJPEHIAABPB = 0x38u;
    static constexpr ::std::size_t kField_HBMIEFPCNLK = 0x40u;
    static constexpr ::std::size_t kField_MCKAFONACMF = 0x48u;
    static constexpr ::std::size_t kField_OGCDJMKECHP = 0x50u;
    static constexpr ::std::size_t kField_DNGOBOCIMNC = 0x58u;
    static constexpr ::std::size_t kField_BFEMLDADOGK = 0x60u;
    static constexpr ::std::uint32_t kStatic_CDHJKBKDBEC = 0x60E40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E9DCE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x13E9FA00u;
    static constexpr ::std::uintptr_t kRva_DFIBIJFAFFF = 0x13E9DF40u;
    static constexpr ::std::uintptr_t kRva_IMIKJMCGGML = 0x13E9DF80u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x13E9DFD0u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x13E9E150u;
    static constexpr ::std::uintptr_t kRva_CPNCFEKBOPA = 0x13E9EE80u;
    static constexpr ::std::uintptr_t kRva_PFCOIEGLIMO = 0x13E9F370u;
    static constexpr ::std::uintptr_t kRva_ADBLEDELEFG = 0x13E9F430u;
    static constexpr ::std::uintptr_t kRva_AIIOODOIMHP = 0x13E9F4B0u;
    static constexpr ::std::uintptr_t kRva_MDCDKNPHBIB = 0x13E9F540u;
    static constexpr ::std::uintptr_t kRva_DINGNCMLCPD = 0x13E9EC50u;
    static constexpr ::std::uintptr_t kRva_GODDIDAKKBI = 0x13E9E030u;
    static constexpr ::std::uintptr_t kRva_BFCIACOOMPH = 0x13E9E970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOKFJHDHJJJ_TypeDefinitionIndex = 75854u;
#pragma pack(push, 1)
class DOKFJHDHJJJ : public ::Il2CppObject {
public:
    ::Il2CppObject* NELHFBDKJFJ; // 0x10
    ::UnityEngine::Transform* NHJIMBADBEN; // 0x18
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* BEHHICMOFIE; // 0x20
    ::UnityEngine::Transform* MJCCOGIFANB; // 0x28
    ::Il2CppObject* FEKNFHANPFB; // 0x30
    ::Il2CppList<::Il2CppObject*>* OJPEHIAABPB; // 0x38
    ::Il2CppDictionary<::UnityEngine::GameObject*, ::System::Int32>* HBMIEFPCNLK; // 0x40
    ::Il2CppObject* MCKAFONACMF; // 0x48
    ::Il2CppList<::UnityEngine::GameObject*>* OGCDJMKECHP; // 0x50
    ::UnityEngine::UI::ScrollRect* DNGOBOCIMNC; // 0x58
    ::System::Int32 BFEMLDADOGK; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_CDHJKBKDBEC() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(DOKFJHDHJJJ_TypeDefinitionIndex, 0x60E40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E9DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKFJHDHJJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKFJHDHJJJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x13E9FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKFJHDHJJJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKFJHDHJJJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DFIBIJFAFFF = ::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*);
    struct Hook_DFIBIJFAFFF { static constexpr ::std::uintptr_t rva = 0x13E9DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFIBIJFAFFF"; using Fn = Fn_DFIBIJFAFFF; };
    ::UnityEngine::UI::ScrollRect* DFIBIJFAFFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKFJHDHJJJ_DFIBIJFAFFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKFJHDHJJJ_DFIBIJFAFFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IMIKJMCGGML = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IMIKJMCGGML { static constexpr ::std::uintptr_t rva = 0x13E9DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMIKJMCGGML"; using Fn = Fn_IMIKJMCGGML; };
    ::System::Int32 IMIKJMCGGML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKFJHDHJJJ_IMIKJMCGGML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKFJHDHJJJ_IMIKJMCGGML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x13E9DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKFJHDHJJJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKFJHDHJJJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x13E9E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKFJHDHJJJ_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKFJHDHJJJ_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CPNCFEKBOPA = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CPNCFEKBOPA { static constexpr ::std::uintptr_t rva = 0x13E9EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPNCFEKBOPA"; using Fn = Fn_CPNCFEKBOPA; };
    ::UnityEngine::GameObject* CPNCFEKBOPA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKFJHDHJJJ_CPNCFEKBOPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKFJHDHJJJ_CPNCFEKBOPA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFCOIEGLIMO = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PFCOIEGLIMO { static constexpr ::std::uintptr_t rva = 0x13E9F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFCOIEGLIMO"; using Fn = Fn_PFCOIEGLIMO; };
    ::System::Boolean PFCOIEGLIMO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKFJHDHJJJ_PFCOIEGLIMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKFJHDHJJJ_PFCOIEGLIMO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADBLEDELEFG = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ADBLEDELEFG { static constexpr ::std::uintptr_t rva = 0x13E9F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADBLEDELEFG"; using Fn = Fn_ADBLEDELEFG; };
    ::System::Boolean ADBLEDELEFG(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKFJHDHJJJ_ADBLEDELEFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKFJHDHJJJ_ADBLEDELEFG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIIOODOIMHP = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AIIOODOIMHP { static constexpr ::std::uintptr_t rva = 0x13E9F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIIOODOIMHP"; using Fn = Fn_AIIOODOIMHP; };
    ::UnityEngine::GameObject* AIIOODOIMHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKFJHDHJJJ_AIIOODOIMHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKFJHDHJJJ_AIIOODOIMHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDCDKNPHBIB = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_MDCDKNPHBIB { static constexpr ::std::uintptr_t rva = 0x13E9F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDCDKNPHBIB"; using Fn = Fn_MDCDKNPHBIB; };
    ::System::Void MDCDKNPHBIB(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKFJHDHJJJ_MDCDKNPHBIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKFJHDHJJJ_MDCDKNPHBIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DINGNCMLCPD = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DINGNCMLCPD { static constexpr ::std::uintptr_t rva = 0x13E9EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DINGNCMLCPD"; using Fn = Fn_DINGNCMLCPD; };
    ::System::Void DINGNCMLCPD(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKFJHDHJJJ_DINGNCMLCPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKFJHDHJJJ_DINGNCMLCPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GODDIDAKKBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GODDIDAKKBI { static constexpr ::std::uintptr_t rva = 0x13E9E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GODDIDAKKBI"; using Fn = Fn_GODDIDAKKBI; };
    ::System::Void GODDIDAKKBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKFJHDHJJJ_GODDIDAKKBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKFJHDHJJJ_GODDIDAKKBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFCIACOOMPH = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_BFCIACOOMPH { static constexpr ::std::uintptr_t rva = 0x13E9E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFCIACOOMPH"; using Fn = Fn_BFCIACOOMPH; };
    ::System::Void BFCIACOOMPH(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKFJHDHJJJ_BFCIACOOMPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKFJHDHJJJ_BFCIACOOMPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOKFJHDHJJJ) == 0x68, "DOKFJHDHJJJ size mismatch");
static_assert(offsetof(DOKFJHDHJJJ, NELHFBDKJFJ) == 0x10, "DOKFJHDHJJJ.NELHFBDKJFJ offset mismatch");
static_assert(offsetof(DOKFJHDHJJJ, NHJIMBADBEN) == 0x18, "DOKFJHDHJJJ.NHJIMBADBEN offset mismatch");
static_assert(offsetof(DOKFJHDHJJJ, BEHHICMOFIE) == 0x20, "DOKFJHDHJJJ.BEHHICMOFIE offset mismatch");
static_assert(offsetof(DOKFJHDHJJJ, MJCCOGIFANB) == 0x28, "DOKFJHDHJJJ.MJCCOGIFANB offset mismatch");
static_assert(offsetof(DOKFJHDHJJJ, FEKNFHANPFB) == 0x30, "DOKFJHDHJJJ.FEKNFHANPFB offset mismatch");
static_assert(offsetof(DOKFJHDHJJJ, OJPEHIAABPB) == 0x38, "DOKFJHDHJJJ.OJPEHIAABPB offset mismatch");
static_assert(offsetof(DOKFJHDHJJJ, HBMIEFPCNLK) == 0x40, "DOKFJHDHJJJ.HBMIEFPCNLK offset mismatch");
static_assert(offsetof(DOKFJHDHJJJ, MCKAFONACMF) == 0x48, "DOKFJHDHJJJ.MCKAFONACMF offset mismatch");
static_assert(offsetof(DOKFJHDHJJJ, OGCDJMKECHP) == 0x50, "DOKFJHDHJJJ.OGCDJMKECHP offset mismatch");
static_assert(offsetof(DOKFJHDHJJJ, DNGOBOCIMNC) == 0x58, "DOKFJHDHJJJ.DNGOBOCIMNC offset mismatch");
static_assert(offsetof(DOKFJHDHJJJ, BFEMLDADOGK) == 0x60, "DOKFJHDHJJJ.BFEMLDADOGK offset mismatch");
UNITYSDK_DIAG_POP
