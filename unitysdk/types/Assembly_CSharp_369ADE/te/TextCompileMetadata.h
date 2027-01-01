#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEXTCOMPILEMETADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF6AFA80)
#define RPG_CLIENT_TEXTCOMPILEMETADATA_RESET_OFFSET UNITYSDK_OFFSET(0xF6AF850)
#define RPG_CLIENT_TEXTCOMPILEMETADATA_GETMCVINFO_OFFSET UNITYSDK_OFFSET(0xF6AF8E0)

namespace RPG::Client {
namespace offsets {
struct TextCompileMetadata_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76277u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCVInfos = 0x10u;
    static constexpr ::std::size_t kField_JoinTextInfos = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6AFA80u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF6AF850u;
    static constexpr ::std::uintptr_t kRva_GetMCVInfo = 0xF6AF8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextCompileMetadata_TypeDefinitionIndex = 76277u;
#pragma pack(push, 1)
class TextCompileMetadata : public ::Il2CppObject {
public:
    using MCVCompileInfo = ::RPG::Client::TextCompileMetadata__MCVCompileInfo;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::TextCompileMetadata__u_u_c_u_DisplayClass3_0;
    ::Il2CppList<::RPG::Client::TextCompileMetadata__MCVCompileInfo*>* MCVInfos; // 0x10
    ::Il2CppList<::System::UInt32>* JoinTextInfos; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6AFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTCOMPILEMETADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTCOMPILEMETADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF6AF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTCOMPILEMETADATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTCOMPILEMETADATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMCVInfo = ::RPG::Client::TextCompileMetadata__MCVCompileInfo* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMCVInfo { static constexpr ::std::uintptr_t rva = 0xF6AF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMCVInfo"; using Fn = Fn_GetMCVInfo; };
    ::RPG::Client::TextCompileMetadata__MCVCompileInfo* GetMCVInfo(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTCOMPILEMETADATA_GETMCVINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextCompileMetadata__MCVCompileInfo* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTCOMPILEMETADATA_GETMCVINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextCompileMetadata) == 0x20, "TextCompileMetadata size mismatch");
static_assert(offsetof(TextCompileMetadata, MCVInfos) == 0x10, "TextCompileMetadata.MCVInfos offset mismatch");
static_assert(offsetof(TextCompileMetadata, JoinTextInfos) == 0x18, "TextCompileMetadata.JoinTextInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
