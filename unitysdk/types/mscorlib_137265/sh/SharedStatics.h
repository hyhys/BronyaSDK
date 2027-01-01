#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SHAREDSTATICS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0BE9A0)
#define SYSTEM_SHAREDSTATICS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0BE9B0)
#define SYSTEM_SHAREDSTATICS_GETSHAREDSTRINGMAKER_OFFSET UNITYSDK_OFFSET(0x1E0B52D0)
#define SYSTEM_SHAREDSTATICS_RELEASESHAREDSTRINGMAKER_OFFSET UNITYSDK_OFFSET(0x1E0B58B0)

namespace System {
namespace offsets {
struct SharedStatics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 327u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__maker = 0x10u;
    static constexpr ::std::uint32_t kStatic__sharedStatics = 0x24F40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0BE9A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0BE9B0u;
    static constexpr ::std::uintptr_t kRva_GetSharedStringMaker = 0x1E0B52D0u;
    static constexpr ::std::uintptr_t kRva_ReleaseSharedStringMaker = 0x1E0B58B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SharedStatics_TypeDefinitionIndex = 327u;
#pragma pack(push, 1)
class SharedStatics : public ::Il2CppObject {
public:
    ::System::Security::Util::Tokenizer__StringMaker* _maker; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::SharedStatics** StaticGet__sharedStatics() noexcept {
        return reinterpret_cast<::System::SharedStatics**>(::Il2CppClass::GetStaticFieldFromIndex(SharedStatics_TypeDefinitionIndex, 0x24F40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0BE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SHAREDSTATICS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SHAREDSTATICS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0BE9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SHAREDSTATICS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SHAREDSTATICS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetSharedStringMaker = ::System::Security::Util::Tokenizer__StringMaker* (*)(const ::MethodInfo*);
    struct Hook_GetSharedStringMaker { static constexpr ::std::uintptr_t rva = 0x1E0B52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSharedStringMaker"; using Fn = Fn_GetSharedStringMaker; };
    static ::System::Security::Util::Tokenizer__StringMaker* GetSharedStringMaker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SHAREDSTATICS_GETSHAREDSTRINGMAKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Util::Tokenizer__StringMaker* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SHAREDSTATICS_GETSHAREDSTRINGMAKER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ReleaseSharedStringMaker = ::System::Void (*)(::System::Security::Util::Tokenizer__StringMaker**, const ::MethodInfo*);
    struct Hook_ReleaseSharedStringMaker { static constexpr ::std::uintptr_t rva = 0x1E0B58B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseSharedStringMaker"; using Fn = Fn_ReleaseSharedStringMaker; };
    static ::System::Void ReleaseSharedStringMaker(::System::Security::Util::Tokenizer__StringMaker** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SHAREDSTATICS_RELEASESHAREDSTRINGMAKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Security::Util::Tokenizer__StringMaker**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SHAREDSTATICS_RELEASESHAREDSTRINGMAKER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SharedStatics) == 0x18, "SharedStatics size mismatch");
static_assert(offsetof(SharedStatics, _maker) == 0x10, "SharedStatics._maker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
