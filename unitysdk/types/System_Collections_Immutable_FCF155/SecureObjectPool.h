#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_IMMUTABLE_SECUREOBJECTPOOL_NEWID_OFFSET UNITYSDK_OFFSET(0x20F32300)

namespace System::Collections::Immutable {
namespace offsets {
struct SecureObjectPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6688u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_poolUserIdCounter = 0x3D0u;
    static constexpr ::std::uintptr_t kRva_NewId = 0x20F32300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecureObjectPool_TypeDefinitionIndex = 6688u;
#pragma pack(push, 1)
class SecureObjectPool : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_s_poolUserIdCounter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SecureObjectPool_TypeDefinitionIndex, 0x3D0u));
    }
    using Fn_NewId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_NewId { static constexpr ::std::uintptr_t rva = 0x20F32300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewId"; using Fn = Fn_NewId; };
    static ::System::Int32 NewId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_IMMUTABLE_SECUREOBJECTPOOL_NEWID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_IMMUTABLE_SECUREOBJECTPOOL_NEWID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecureObjectPool) == 0x10, "SecureObjectPool size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Immutable
