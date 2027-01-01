#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPCHFOKFLAB_CTOR_OFFSET UNITYSDK_OFFSET(0xD155A70)
#define BPCHFOKFLAB_METHOD_675193_OFFSET UNITYSDK_OFFSET(0xD155640)
#define BPCHFOKFLAB_METHOD_675194_OFFSET UNITYSDK_OFFSET(0xD155750)
#define BPCHFOKFLAB_METHOD_675195_OFFSET UNITYSDK_OFFSET(0xD1557A0)
#define BPCHFOKFLAB_METHOD_675196_OFFSET UNITYSDK_OFFSET(0xD1558D0)
#define BPCHFOKFLAB_METHOD_675197_OFFSET UNITYSDK_OFFSET(0xD155960)
#define BPCHFOKFLAB_METHOD_675198_OFFSET UNITYSDK_OFFSET(0xD1559F0)
#define BPCHFOKFLAB_METHOD_675199_OFFSET UNITYSDK_OFFSET(0xD155A30)

namespace offsets {
struct BPCHFOKFLAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74351u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD155A70u;
    static constexpr ::std::uintptr_t kRva_Method_675193 = 0xD155640u;
    static constexpr ::std::uintptr_t kRva_Method_675194 = 0xD155750u;
    static constexpr ::std::uintptr_t kRva_Method_675195 = 0xD1557A0u;
    static constexpr ::std::uintptr_t kRva_Method_675196 = 0xD1558D0u;
    static constexpr ::std::uintptr_t kRva_Method_675197 = 0xD155960u;
    static constexpr ::std::uintptr_t kRva_Method_675198 = 0xD1559F0u;
    static constexpr ::std::uintptr_t kRva_Method_675199 = 0xD155A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPCHFOKFLAB_TypeDefinitionIndex = 74351u;
#pragma pack(push, 1)
class BPCHFOKFLAB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD155A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCHFOKFLAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCHFOKFLAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_675193 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Method_675193 { static constexpr ::std::uintptr_t rva = 0xD155640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_675193"; using Fn = Fn_Method_675193; };
    static ::System::Void Method_675193(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCHFOKFLAB_METHOD_675193_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCHFOKFLAB_METHOD_675193_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_675194 = ::System::Void (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Method_675194 { static constexpr ::std::uintptr_t rva = 0xD155750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_675194"; using Fn = Fn_Method_675194; };
    static ::System::Void Method_675194(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCHFOKFLAB_METHOD_675194_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCHFOKFLAB_METHOD_675194_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_675195 = ::System::Void (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Method_675195 { static constexpr ::std::uintptr_t rva = 0xD1557A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_675195"; using Fn = Fn_Method_675195; };
    static ::System::Void Method_675195(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCHFOKFLAB_METHOD_675195_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCHFOKFLAB_METHOD_675195_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_675196 = ::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*);
    struct Hook_Method_675196 { static constexpr ::std::uintptr_t rva = 0xD1558D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_675196"; using Fn = Fn_Method_675196; };
    static ::Il2CppArray<::System::Byte>* Method_675196(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCHFOKFLAB_METHOD_675196_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCHFOKFLAB_METHOD_675196_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Method_675197 = ::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*);
    struct Hook_Method_675197 { static constexpr ::std::uintptr_t rva = 0xD155960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_675197"; using Fn = Fn_Method_675197; };
    static ::Il2CppArray<::System::Byte>* Method_675197(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCHFOKFLAB_METHOD_675197_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCHFOKFLAB_METHOD_675197_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Method_675198 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Method_675198 { static constexpr ::std::uintptr_t rva = 0xD1559F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_675198"; using Fn = Fn_Method_675198; };
    static ::System::Void Method_675198(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCHFOKFLAB_METHOD_675198_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCHFOKFLAB_METHOD_675198_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Method_675199 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Method_675199 { static constexpr ::std::uintptr_t rva = 0xD155A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_675199"; using Fn = Fn_Method_675199; };
    static ::System::Void Method_675199(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCHFOKFLAB_METHOD_675199_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCHFOKFLAB_METHOD_675199_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPCHFOKFLAB) == 0x10, "BPCHFOKFLAB size mismatch");
UNITYSDK_DIAG_POP
