#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OGLJNOJMKBF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A1F20)
#define OGLJNOJMKBF_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9A1EB0)
#define OGLJNOJMKBF_CNBJLNGJPCK_OFFSET UNITYSDK_OFFSET(0x1E9A1F10)

namespace offsets {
struct OGLJNOJMKBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45046u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIBGNGICDOO = 0x10u;
    static constexpr ::std::size_t kField_IKMAFAJFOHE = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A1F20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E9A1EB0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_CNBJLNGJPCK = 0x1E9A1F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGLJNOJMKBF_TypeDefinitionIndex = 45046u;
#pragma pack(push, 1)
class OGLJNOJMKBF : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 NIBGNGICDOO; // 0x10
    ::System::Single IKMAFAJFOHE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGLJNOJMKBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGLJNOJMKBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E9A1EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGLJNOJMKBF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGLJNOJMKBF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CNBJLNGJPCK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CNBJLNGJPCK { static constexpr ::std::uintptr_t rva = 0x1E9A1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNBJLNGJPCK"; using Fn = Fn_CNBJLNGJPCK; };
    ::System::Boolean CNBJLNGJPCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGLJNOJMKBF_CNBJLNGJPCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGLJNOJMKBF_CNBJLNGJPCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGLJNOJMKBF) == 0x20, "OGLJNOJMKBF size mismatch");
static_assert(offsetof(OGLJNOJMKBF, NIBGNGICDOO) == 0x10, "OGLJNOJMKBF.NIBGNGICDOO offset mismatch");
static_assert(offsetof(OGLJNOJMKBF, IKMAFAJFOHE) == 0x1C, "OGLJNOJMKBF.IKMAFAJFOHE offset mismatch");
UNITYSDK_DIAG_POP
