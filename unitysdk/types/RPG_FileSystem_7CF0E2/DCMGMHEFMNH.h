#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCMGMHEFMNH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC93A60)

namespace offsets {
struct DCMGMHEFMNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45638u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC93A60u;
    static constexpr int kSlot_CLDGGINEOFD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCMGMHEFMNH_TypeDefinitionIndex = 45638u;
#pragma pack(push, 1)
class DCMGMHEFMNH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC93A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMGMHEFMNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMGMHEFMNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::OAHMMNKIOFD* CallVirtual_CLDGGINEOFD(::System::String* a1, ::GameFramework::FileSystem::FileSystemAccess a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::OAHMMNKIOFD*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCMGMHEFMNH) == 0x10, "DCMGMHEFMNH size mismatch");
UNITYSDK_DIAG_POP
