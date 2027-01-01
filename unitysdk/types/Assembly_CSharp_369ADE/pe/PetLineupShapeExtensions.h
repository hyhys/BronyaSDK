#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_PETLINEUPSHAPEEXTENSIONS_TOCLIENT_OFFSET UNITYSDK_OFFSET(0xEEC7A10)
#define RPG_CLIENT_PET_PETLINEUPSHAPEEXTENSIONS_TOPROTO_OFFSET UNITYSDK_OFFSET(0xEEC7A60)

namespace RPG::Client::Pet {
namespace offsets {
struct PetLineupShapeExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79260u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToClient = 0xEEC7A10u;
    static constexpr ::std::uintptr_t kRva_ToProto = 0xEEC7A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetLineupShapeExtensions_TypeDefinitionIndex = 79260u;
#pragma pack(push, 1)
class PetLineupShapeExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToClient = ::RPG::Client::Pet::PetLineupShape (*)(::HENPKNCKGGI, const ::MethodInfo*);
    struct Hook_ToClient { static constexpr ::std::uintptr_t rva = 0xEEC7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToClient"; using Fn = Fn_ToClient; };
    static ::RPG::Client::Pet::PetLineupShape ToClient(::HENPKNCKGGI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETLINEUPSHAPEEXTENSIONS_TOCLIENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetLineupShape (*)(::HENPKNCKGGI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETLINEUPSHAPEEXTENSIONS_TOCLIENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToProto = ::HENPKNCKGGI (*)(::RPG::Client::Pet::PetLineupShape, const ::MethodInfo*);
    struct Hook_ToProto { static constexpr ::std::uintptr_t rva = 0xEEC7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToProto"; using Fn = Fn_ToProto; };
    static ::HENPKNCKGGI ToProto(::RPG::Client::Pet::PetLineupShape a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETLINEUPSHAPEEXTENSIONS_TOPROTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HENPKNCKGGI (*)(::RPG::Client::Pet::PetLineupShape, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETLINEUPSHAPEEXTENSIONS_TOPROTO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetLineupShapeExtensions) == 0x10, "PetLineupShapeExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
