#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEHCJFEEOLF_CTOR_OFFSET UNITYSDK_OFFSET(0x15D3D2A0)
#define EEHCJFEEOLF_EJNOKHFGBJF_OFFSET UNITYSDK_OFFSET(0x15D3CF20)
#define EEHCJFEEOLF_GKFGJFKMFKD_OFFSET UNITYSDK_OFFSET(0x15D3CF60)
#define EEHCJFEEOLF_KLAJGAKAFCP_OFFSET UNITYSDK_OFFSET(0x15D3CFE0)
#define EEHCJFEEOLF_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x15D3D250)

namespace offsets {
struct EEHCJFEEOLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84195u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODJHAMAGJHO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D3D2A0u;
    static constexpr ::std::uintptr_t kRva_EJNOKHFGBJF = 0x15D3CF20u;
    static constexpr ::std::uintptr_t kRva_GKFGJFKMFKD = 0x15D3CF60u;
    static constexpr ::std::uintptr_t kRva_KLAJGAKAFCP = 0x15D3CFE0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x15D3D250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEHCJFEEOLF_TypeDefinitionIndex = 84195u;
#pragma pack(push, 1)
class EEHCJFEEOLF : public ::Il2CppObject {
public:
    ::Il2CppObject* ODJHAMAGJHO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D3D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEHCJFEEOLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEHCJFEEOLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJNOKHFGBJF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EJNOKHFGBJF { static constexpr ::std::uintptr_t rva = 0x15D3CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJNOKHFGBJF"; using Fn = Fn_EJNOKHFGBJF; };
    ::Il2CppObject* EJNOKHFGBJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEHCJFEEOLF_EJNOKHFGBJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEHCJFEEOLF_EJNOKHFGBJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKFGJFKMFKD = ::JEOCDNBFEBF* (*)(void*, const ::MethodInfo*);
    struct Hook_GKFGJFKMFKD { static constexpr ::std::uintptr_t rva = 0x15D3CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKFGJFKMFKD"; using Fn = Fn_GKFGJFKMFKD; };
    ::JEOCDNBFEBF* GKFGJFKMFKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEHCJFEEOLF_GKFGJFKMFKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEOCDNBFEBF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEHCJFEEOLF_GKFGJFKMFKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLAJGAKAFCP = ::System::Void (*)(void*, ::JEOCDNBFEBF*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KLAJGAKAFCP { static constexpr ::std::uintptr_t rva = 0x15D3CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLAJGAKAFCP"; using Fn = Fn_KLAJGAKAFCP; };
    ::System::Void KLAJGAKAFCP(::JEOCDNBFEBF* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEHCJFEEOLF_KLAJGAKAFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEOCDNBFEBF*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEHCJFEEOLF_KLAJGAKAFCP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x15D3D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEHCJFEEOLF_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEHCJFEEOLF_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEHCJFEEOLF) == 0x18, "EEHCJFEEOLF size mismatch");
static_assert(offsetof(EEHCJFEEOLF, ODJHAMAGJHO) == 0x10, "EEHCJFEEOLF.ODJHAMAGJHO offset mismatch");
UNITYSDK_DIAG_POP
