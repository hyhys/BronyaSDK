#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OGOGIDDNFOM_HINNOBMJGJA_OFFSET UNITYSDK_OFFSET(0xCF40A80)
#define OGOGIDDNFOM_PAABEMLAHOL_OFFSET UNITYSDK_OFFSET(0xCF40EF0)
#define OGOGIDDNFOM_NBOJEPKPDDF_OFFSET UNITYSDK_OFFSET(0xCF41380)

namespace offsets {
struct OGOGIDDNFOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78023u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HINNOBMJGJA = 0xCF40A80u;
    static constexpr ::std::uintptr_t kRva_PAABEMLAHOL = 0xCF40EF0u;
    static constexpr ::std::uintptr_t kRva_NBOJEPKPDDF = 0xCF41380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGOGIDDNFOM_TypeDefinitionIndex = 78023u;
#pragma pack(push, 1)
class OGOGIDDNFOM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HINNOBMJGJA = ::RPG::Client::NavMap::ISubNavMap* (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HINNOBMJGJA { static constexpr ::std::uintptr_t rva = 0xCF40A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HINNOBMJGJA"; using Fn = Fn_HINNOBMJGJA; };
    static ::RPG::Client::NavMap::ISubNavMap* HINNOBMJGJA(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOGIDDNFOM_HINNOBMJGJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ISubNavMap* (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOGIDDNFOM_HINNOBMJGJA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PAABEMLAHOL = ::RPG::Client::NavMap::ISubNavMap* (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAABEMLAHOL { static constexpr ::std::uintptr_t rva = 0xCF40EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAABEMLAHOL"; using Fn = Fn_PAABEMLAHOL; };
    static ::RPG::Client::NavMap::ISubNavMap* PAABEMLAHOL(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOGIDDNFOM_PAABEMLAHOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ISubNavMap* (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOGIDDNFOM_PAABEMLAHOL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NBOJEPKPDDF = ::System::Void (*)(::Il2CppObject*, ::Il2CppList<::RPG::Client::NavMap::ISubNavMap*>*, const ::MethodInfo*);
    struct Hook_NBOJEPKPDDF { static constexpr ::std::uintptr_t rva = 0xCF41380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBOJEPKPDDF"; using Fn = Fn_NBOJEPKPDDF; };
    static ::System::Void NBOJEPKPDDF(::Il2CppObject* a1, ::Il2CppList<::RPG::Client::NavMap::ISubNavMap*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOGIDDNFOM_NBOJEPKPDDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppList<::RPG::Client::NavMap::ISubNavMap*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOGIDDNFOM_NBOJEPKPDDF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGOGIDDNFOM) == 0x10, "OGOGIDDNFOM size mismatch");
UNITYSDK_DIAG_POP
