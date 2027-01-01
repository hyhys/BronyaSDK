#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLIHEIDDEEM_PCILLJABPKK_OFFSET UNITYSDK_OFFSET(0xC778CD0)
#define LLIHEIDDEEM_OGENJNOIIJH_OFFSET UNITYSDK_OFFSET(0xC778D40)
#define LLIHEIDDEEM_KAFNHAIIOLM_OFFSET UNITYSDK_OFFSET(0xC778DB0)

namespace offsets {
struct LLIHEIDDEEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67337u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PCILLJABPKK = 0xC778CD0u;
    static constexpr ::std::uintptr_t kRva_OGENJNOIIJH = 0xC778D40u;
    static constexpr ::std::uintptr_t kRva_KAFNHAIIOLM = 0xC778DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLIHEIDDEEM_TypeDefinitionIndex = 67337u;
#pragma pack(push, 1)
class LLIHEIDDEEM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PCILLJABPKK = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_PCILLJABPKK { static constexpr ::std::uintptr_t rva = 0xC778CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCILLJABPKK"; using Fn = Fn_PCILLJABPKK; };
    static ::System::Boolean PCILLJABPKK(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIHEIDDEEM_PCILLJABPKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIHEIDDEEM_PCILLJABPKK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OGENJNOIIJH = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_OGENJNOIIJH { static constexpr ::std::uintptr_t rva = 0xC778D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGENJNOIIJH"; using Fn = Fn_OGENJNOIIJH; };
    static ::System::Boolean OGENJNOIIJH(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIHEIDDEEM_OGENJNOIIJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIHEIDDEEM_OGENJNOIIJH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAFNHAIIOLM = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_KAFNHAIIOLM { static constexpr ::std::uintptr_t rva = 0xC778DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAFNHAIIOLM"; using Fn = Fn_KAFNHAIIOLM; };
    static ::System::Boolean KAFNHAIIOLM(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIHEIDDEEM_KAFNHAIIOLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIHEIDDEEM_KAFNHAIIOLM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLIHEIDDEEM) == 0x10, "LLIHEIDDEEM size mismatch");
UNITYSDK_DIAG_POP
