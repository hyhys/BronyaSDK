#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PHOTOGRAPHUTILS_CACHEDIMAGESAVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF2EBD0)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphUtils__CachedImageSaveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72622u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Title = 0x10u;
    static constexpr ::std::size_t kField_FileName = 0x18u;
    static constexpr ::std::size_t kField_Desc = 0x20u;
    static constexpr ::std::size_t kField_Callback = 0x28u;
    static constexpr ::std::size_t kField_MediaBytes = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF2EBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphUtils__CachedImageSaveData_TypeDefinitionIndex = 72622u;
#pragma pack(push, 1)
class PhotoGraphUtils__CachedImageSaveData : public ::Il2CppObject {
public:
    ::System::String* Title; // 0x10
    ::System::String* FileName; // 0x18
    ::System::String* Desc; // 0x20
    ::Il2CppObject* Callback; // 0x28
    ::Il2CppArray<::System::Byte>* MediaBytes; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF2EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_CACHEDIMAGESAVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_CACHEDIMAGESAVEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphUtils__CachedImageSaveData) == 0x38, "PhotoGraphUtils__CachedImageSaveData size mismatch");
static_assert(offsetof(PhotoGraphUtils__CachedImageSaveData, Title) == 0x10, "PhotoGraphUtils__CachedImageSaveData.Title offset mismatch");
static_assert(offsetof(PhotoGraphUtils__CachedImageSaveData, FileName) == 0x18, "PhotoGraphUtils__CachedImageSaveData.FileName offset mismatch");
static_assert(offsetof(PhotoGraphUtils__CachedImageSaveData, Desc) == 0x20, "PhotoGraphUtils__CachedImageSaveData.Desc offset mismatch");
static_assert(offsetof(PhotoGraphUtils__CachedImageSaveData, Callback) == 0x28, "PhotoGraphUtils__CachedImageSaveData.Callback offset mismatch");
static_assert(offsetof(PhotoGraphUtils__CachedImageSaveData, MediaBytes) == 0x30, "PhotoGraphUtils__CachedImageSaveData.MediaBytes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
