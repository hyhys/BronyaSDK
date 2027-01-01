#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sv/SValue.h"

#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x215970E0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x21597110)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0x21597120)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_1_OFFSET UNITYSDK_OFFSET(0x21597170)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_2_OFFSET UNITYSDK_OFFSET(0x215971C0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_3_OFFSET UNITYSDK_OFFSET(0x21597210)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_4_OFFSET UNITYSDK_OFFSET(0x21597260)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_5_OFFSET UNITYSDK_OFFSET(0x215972B0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_6_OFFSET UNITYSDK_OFFSET(0x21597300)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_7_OFFSET UNITYSDK_OFFSET(0x21597350)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_8_OFFSET UNITYSDK_OFFSET(0x215973A0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_9_OFFSET UNITYSDK_OFFSET(0x215973E0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_10_OFFSET UNITYSDK_OFFSET(0x21597420)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_11_OFFSET UNITYSDK_OFFSET(0x21597460)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_12_OFFSET UNITYSDK_OFFSET(0x215974B0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_13_OFFSET UNITYSDK_OFFSET(0x21597500)

namespace UnityEngine::GCFreeClosure {
namespace offsets {
struct SValue__WriterInit__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4472u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3110u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215970E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21597110u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_0 = 0x21597120u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_1 = 0x21597170u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_2 = 0x215971C0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_3 = 0x21597210u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_4 = 0x21597260u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_5 = 0x215972B0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_6 = 0x21597300u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_7 = 0x21597350u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_8 = 0x215973A0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_9 = 0x215973E0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_10 = 0x21597420u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_11 = 0x21597460u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_12 = 0x215974B0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_13 = 0x21597500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SValue__WriterInit__u_u_c_TypeDefinitionIndex = 4472u;
#pragma pack(push, 1)
class SValue__WriterInit__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::GCFreeClosure::SValue__WriterInit__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::GCFreeClosure::SValue__WriterInit__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(SValue__WriterInit__u_u_c_TypeDefinitionIndex, 0x3110u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215970E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21597110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_0 = ::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x21597120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_0"; using Fn = Fn_u_u_cctor_b_u_0_0; };
    ::UnityEngine::GCFreeClosure::SValue u_u_cctor_b_u_0_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_1 = ::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0x21597170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_1"; using Fn = Fn_u_u_cctor_b_u_0_1; };
    ::UnityEngine::GCFreeClosure::SValue u_u_cctor_b_u_0_1(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_2 = ::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_2 { static constexpr ::std::uintptr_t rva = 0x215971C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_2"; using Fn = Fn_u_u_cctor_b_u_0_2; };
    ::UnityEngine::GCFreeClosure::SValue u_u_cctor_b_u_0_2(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_3 = ::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::SByte, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_3 { static constexpr ::std::uintptr_t rva = 0x21597210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_3"; using Fn = Fn_u_u_cctor_b_u_0_3; };
    ::UnityEngine::GCFreeClosure::SValue u_u_cctor_b_u_0_3(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_4 = ::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_4 { static constexpr ::std::uintptr_t rva = 0x21597260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_4"; using Fn = Fn_u_u_cctor_b_u_0_4; };
    ::UnityEngine::GCFreeClosure::SValue u_u_cctor_b_u_0_4(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_5 = ::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_5 { static constexpr ::std::uintptr_t rva = 0x215972B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_5"; using Fn = Fn_u_u_cctor_b_u_0_5; };
    ::UnityEngine::GCFreeClosure::SValue u_u_cctor_b_u_0_5(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_6 = ::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_6 { static constexpr ::std::uintptr_t rva = 0x21597300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_6"; using Fn = Fn_u_u_cctor_b_u_0_6; };
    ::UnityEngine::GCFreeClosure::SValue u_u_cctor_b_u_0_6(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_7 = ::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_7 { static constexpr ::std::uintptr_t rva = 0x21597350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_7"; using Fn = Fn_u_u_cctor_b_u_0_7; };
    ::UnityEngine::GCFreeClosure::SValue u_u_cctor_b_u_0_7(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_8 = ::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_8 { static constexpr ::std::uintptr_t rva = 0x215973A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_8"; using Fn = Fn_u_u_cctor_b_u_0_8; };
    ::UnityEngine::GCFreeClosure::SValue u_u_cctor_b_u_0_8(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_8_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_8_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_9 = ::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_9 { static constexpr ::std::uintptr_t rva = 0x215973E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_9"; using Fn = Fn_u_u_cctor_b_u_0_9; };
    ::UnityEngine::GCFreeClosure::SValue u_u_cctor_b_u_0_9(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_9_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_9_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_10 = ::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_10 { static constexpr ::std::uintptr_t rva = 0x21597420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_10"; using Fn = Fn_u_u_cctor_b_u_0_10; };
    ::UnityEngine::GCFreeClosure::SValue u_u_cctor_b_u_0_10(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_10_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_10_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_11 = ::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_11 { static constexpr ::std::uintptr_t rva = 0x21597460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_11"; using Fn = Fn_u_u_cctor_b_u_0_11; };
    ::UnityEngine::GCFreeClosure::SValue u_u_cctor_b_u_0_11(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_11_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_11_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_12 = ::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_12 { static constexpr ::std::uintptr_t rva = 0x215974B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_12"; using Fn = Fn_u_u_cctor_b_u_0_12; };
    ::UnityEngine::GCFreeClosure::SValue u_u_cctor_b_u_0_12(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_12_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_12_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_13 = ::UnityEngine::GCFreeClosure::SValue (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_13 { static constexpr ::std::uintptr_t rva = 0x21597500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_13"; using Fn = Fn_u_u_cctor_b_u_0_13; };
    ::UnityEngine::GCFreeClosure::SValue u_u_cctor_b_u_0_13(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_13_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_U_U_C_CCTOR_B_0_13_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SValue__WriterInit__u_u_c) == 0x10, "SValue__WriterInit__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::GCFreeClosure
