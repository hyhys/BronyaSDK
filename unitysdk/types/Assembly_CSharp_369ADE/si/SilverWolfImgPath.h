#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SILVERWOLFIMGPATH_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E9740)
#define RPG_CLIENT_SILVERWOLFIMGPATH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF4E8AA0)

namespace RPG::Client {
namespace offsets {
struct SilverWolfImgPath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71110u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_FigurePath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E9740u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF4E8AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SilverWolfImgPath_TypeDefinitionIndex = 71110u;
#pragma pack(push, 1)
class SilverWolfImgPath : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* FigurePath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFIMGPATH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFIMGPATH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF4E8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFIMGPATH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFIMGPATH_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SilverWolfImgPath) == 0x20, "SilverWolfImgPath size mismatch");
static_assert(offsetof(SilverWolfImgPath, IconPath) == 0x10, "SilverWolfImgPath.IconPath offset mismatch");
static_assert(offsetof(SilverWolfImgPath, FigurePath) == 0x18, "SilverWolfImgPath.FigurePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
