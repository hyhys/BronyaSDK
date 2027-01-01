#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDFFGBLGFDB_IFKFOFABJOC_OFFSET UNITYSDK_OFFSET(0xC6014C0)

namespace offsets {
struct LDFFGBLGFDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81510u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IFKFOFABJOC = 0xC6014C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDFFGBLGFDB_TypeDefinitionIndex = 81510u;
#pragma pack(push, 1)
class LDFFGBLGFDB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IFKFOFABJOC = ::RPG::Client::LittleGame::ComicDessert::ComicDessertOutlineDepthMode (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IFKFOFABJOC { static constexpr ::std::uintptr_t rva = 0xC6014C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFKFOFABJOC"; using Fn = Fn_IFKFOFABJOC; };
    static ::RPG::Client::LittleGame::ComicDessert::ComicDessertOutlineDepthMode IFKFOFABJOC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDFFGBLGFDB_IFKFOFABJOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::ComicDessertOutlineDepthMode (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDFFGBLGFDB_IFKFOFABJOC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDFFGBLGFDB) == 0x10, "LDFFGBLGFDB size mismatch");
UNITYSDK_DIAG_POP
