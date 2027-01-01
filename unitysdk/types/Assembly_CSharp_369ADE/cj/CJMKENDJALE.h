#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJMKENDJALE_DFACNDFPDHK_OFFSET UNITYSDK_OFFSET(0xEA95DE0)
#define CJMKENDJALE_EFKEHEAMAKI_OFFSET UNITYSDK_OFFSET(0xEA95EE0)
#define CJMKENDJALE_DELMBDMKBJK_OFFSET UNITYSDK_OFFSET(0xEA965A0)

namespace offsets {
struct CJMKENDJALE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65263u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DFACNDFPDHK = 0xEA95DE0u;
    static constexpr ::std::uintptr_t kRva_EFKEHEAMAKI = 0xEA95EE0u;
    static constexpr ::std::uintptr_t kRva_DELMBDMKBJK = 0xEA965A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJMKENDJALE_TypeDefinitionIndex = 65263u;
#pragma pack(push, 1)
class CJMKENDJALE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DFACNDFPDHK = ::System::Void (*)(::Il2CppObject*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_DFACNDFPDHK { static constexpr ::std::uintptr_t rva = 0xEA95DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFACNDFPDHK"; using Fn = Fn_DFACNDFPDHK; };
    static ::System::Void DFACNDFPDHK(::Il2CppObject* a1, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJMKENDJALE_DFACNDFPDHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJMKENDJALE_DFACNDFPDHK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EFKEHEAMAKI = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EFKEHEAMAKI { static constexpr ::std::uintptr_t rva = 0xEA95EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFKEHEAMAKI"; using Fn = Fn_EFKEHEAMAKI; };
    static ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* EFKEHEAMAKI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJMKENDJALE_EFKEHEAMAKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJMKENDJALE_EFKEHEAMAKI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DELMBDMKBJK = ::System::Void (*)(::System::UInt32, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_DELMBDMKBJK { static constexpr ::std::uintptr_t rva = 0xEA965A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DELMBDMKBJK"; using Fn = Fn_DELMBDMKBJK; };
    static ::System::Void DELMBDMKBJK(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJMKENDJALE_DELMBDMKBJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJMKENDJALE_DELMBDMKBJK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJMKENDJALE) == 0x10, "CJMKENDJALE size mismatch");
UNITYSDK_DIAG_POP
