#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRFILEUTIL_DELETEDIRECTORY_OFFSET UNITYSDK_OFFSET(0x20F2DF90)
#define SRFILEUTIL_GETBYTESREADABLE_OFFSET UNITYSDK_OFFSET(0x20F2E050)

namespace offsets {
struct SRFileUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37036u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DeleteDirectory = 0x20F2DF90u;
    static constexpr ::std::uintptr_t kRva_GetBytesReadable = 0x20F2E050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRFileUtil_TypeDefinitionIndex = 37036u;
#pragma pack(push, 1)
class SRFileUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DeleteDirectory = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DeleteDirectory { static constexpr ::std::uintptr_t rva = 0x20F2DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteDirectory"; using Fn = Fn_DeleteDirectory; };
    static ::System::Void DeleteDirectory(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRFILEUTIL_DELETEDIRECTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRFILEUTIL_DELETEDIRECTORY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytesReadable = ::System::String* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_GetBytesReadable { static constexpr ::std::uintptr_t rva = 0x20F2E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytesReadable"; using Fn = Fn_GetBytesReadable; };
    static ::System::String* GetBytesReadable(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRFILEUTIL_GETBYTESREADABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRFILEUTIL_GETBYTESREADABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRFileUtil) == 0x10, "SRFileUtil size mismatch");
UNITYSDK_DIAG_POP
