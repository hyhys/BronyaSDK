#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEXTCOMPILEMETADATA_MCVCOMPILEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF6AFD50)
#define RPG_CLIENT_TEXTCOMPILEMETADATA_MCVCOMPILEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0xF6AFB60)
#define RPG_CLIENT_TEXTCOMPILEMETADATA_MCVCOMPILEINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF6AFC20)

namespace RPG::Client {
namespace offsets {
struct TextCompileMetadata__MCVCompileInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76278u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_MissionID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6AFD50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF6AFB60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF6AFC20u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextCompileMetadata__MCVCompileInfo_TypeDefinitionIndex = 76278u;
#pragma pack(push, 1)
class TextCompileMetadata__MCVCompileInfo : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::System::UInt32 MissionID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6AFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTCOMPILEMETADATA_MCVCOMPILEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTCOMPILEMETADATA_MCVCOMPILEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF6AFB60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTCOMPILEMETADATA_MCVCOMPILEINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTCOMPILEMETADATA_MCVCOMPILEINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF6AFC20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTCOMPILEMETADATA_MCVCOMPILEINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTCOMPILEMETADATA_MCVCOMPILEINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextCompileMetadata__MCVCompileInfo) == 0x20, "TextCompileMetadata__MCVCompileInfo size mismatch");
static_assert(offsetof(TextCompileMetadata__MCVCompileInfo, Name) == 0x10, "TextCompileMetadata__MCVCompileInfo.Name offset mismatch");
static_assert(offsetof(TextCompileMetadata__MCVCompileInfo, MissionID) == 0x18, "TextCompileMetadata__MCVCompileInfo.MissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
