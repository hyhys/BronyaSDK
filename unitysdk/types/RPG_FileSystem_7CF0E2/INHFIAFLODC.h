#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_FileSystem_7CF0E2/DCMGMHEFMNH.h"

#define INHFIAFLODC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC9BFC0)
#define INHFIAFLODC_CLDGGINEOFD_OFFSET UNITYSDK_OFFSET(0x1EC946A0)

namespace offsets {
struct INHFIAFLODC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45637u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC9BFC0u;
    static constexpr ::std::uintptr_t kRva_CLDGGINEOFD = 0x1EC946A0u;
    static constexpr int kSlot_CLDGGINEOFD = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INHFIAFLODC_TypeDefinitionIndex = 45637u;
#pragma pack(push, 1)
class INHFIAFLODC : public ::DCMGMHEFMNH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC9BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHFIAFLODC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHFIAFLODC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLDGGINEOFD = ::OAHMMNKIOFD* (*)(void*, ::System::String*, ::GameFramework::FileSystem::FileSystemAccess, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CLDGGINEOFD { static constexpr ::std::uintptr_t rva = 0x1EC946A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CLDGGINEOFD"; using Fn = Fn_CLDGGINEOFD; };
    ::OAHMMNKIOFD* CLDGGINEOFD(::System::String* a1, ::GameFramework::FileSystem::FileSystemAccess a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INHFIAFLODC_CLDGGINEOFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAHMMNKIOFD* (*)(void*, ::System::String*, ::GameFramework::FileSystem::FileSystemAccess, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INHFIAFLODC_CLDGGINEOFD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::OAHMMNKIOFD* CallVirtual_CLDGGINEOFD(::System::String* a1, ::GameFramework::FileSystem::FileSystemAccess a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::OAHMMNKIOFD*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INHFIAFLODC) == 0x10, "INHFIAFLODC size mismatch");
UNITYSDK_DIAG_POP
